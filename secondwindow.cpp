#include "secondwindow.h"
#include "ui_secondwindow.h"
#include <QPushButton>
#include <QRegularExpression>


SecondWindow::SecondWindow(Sykalite *sykalite, QWidget *parent): QDialog(parent),
    ui(new Ui::SecondWindow), syka(sykalite)
{
    ui->setupUi(this);

    QLinearGradient gradient(0, 0, width(), height());
    gradient.setColorAt(0, QColor(255, 167, 38));   // #FFA726
    gradient.setColorAt(0.5, QColor(255, 213, 79)); // #FFD54F
    gradient.setColorAt(1, QColor(255, 241, 118));  // #FFF176

    connect(ui->pas, &QLineEdit::textChanged,
            this, &SecondWindow::updatePasswordHint);

    QPalette palette;
    palette.setBrush(QPalette::Window, QBrush(gradient));
    setPalette(palette);

    radioBut = new QButtonGroup(this);

    radioBut->addButton(ui->check_but_man, 1);
    radioBut->addButton(ui->check_but_wom, 2);
    radioBut->addButton(ui->check_but_error, 3);

    ui->dateEdit->setStyleSheet(
        "QDateEdit {"
        "   background: transparent;"
        "   color: white;"
        "   border: 1px solid #999;"
        "   border-radius: 4px;"
        "}"
        );

    ui->label->setStyleSheet(
        "QLabel {"
        "   background: transparent;"
        "   color: white;"
        "}"
        );

    ui->errorLabel->setVisible(false);
    ui->errorLabel->setStyleSheet(
        "QLabel {"
        "    background: #ffe6e6;"
        "    color: #cc0000;"
        "    border: 1px solid #ff9999;"
        "    border-radius: 5px;"
        "    padding: 5px;"
        "}"
        );

    ui->hintLabel->setWordWrap(true);
    ui->hintLabel->setAlignment(Qt::AlignLeft | Qt::AlignTop);
    ui->hintLabel->setMinimumHeight(60);
    ui->hintLabel->setStyleSheet(
        "font-size: 9pt;"
        "color: #666;"
        "background: #f8f8f8;"
        "border: 1px solid #eee;"
        "border-radius: 4px;"
        "padding: 5px;"
        );
    ui->hintLabel->hide();

    connect(ui->pas, &QLineEdit::textChanged,
            this, &SecondWindow::updatePasswordHint);
}

SecondWindow::~SecondWindow()
{
    delete ui;
}

void SecondWindow::on_returnButton_clicked()
{
    this->close();
    emit firstWindow();
}

bool isPasswordStrong(QString &password) {

    if(password.length() < 8) {return false;}
    bool hasDigit = false, hasLower = false, hasUpper = false;
    bool hasSpecial = password.contains(QRegularExpression("[!@#$%^&*()]"));

    for(const QChar& c : password) {
        if(c.isDigit()) hasDigit = true;
        if(c.isLower()) hasLower = true;
        if(c.isUpper()) hasUpper = true;
    }

    return hasDigit && hasLower && hasUpper && hasSpecial;
}

bool isEmail(QString &email) {
    if (email.length() < 5) {
        return false;
    }

    int atPosition = email.indexOf('@');
    if (atPosition < 1 || atPosition == email.length() - 1) {
        return false;
    }

    QString domain = email.mid(atPosition + 1);
    if (domain.indexOf('.') == -1) {
        return false;
    }
    return true;
}

void SecondWindow::on_okButton_clicked()
{
    ui->label->setVisible(true);
    ui->errorLabel->setVisible(false);

    QString login = ui->login->text().trimmed();
    QString password = ui->pas->text();
    QString repeat_pas = ui->repeat_pas->text();
    QString email = ui->email->text().trimmed();
    QDate date = ui->dateEdit->date();

    if (radioBut->checkedButton()) {
        int idbut = radioBut->checkedId();
        if (idbut == 3){
            ui->errorLabel->setVisible(true);
            ui->label->setVisible(false);
            emit showError("Неправильно выбран пол: В нашей стране такое ЗАПРЕЩЕНО!");
        }
    }else {
        ui->errorLabel->setVisible(true);
        ui->label->setVisible(false);
        emit showError("Не все поля заполнены!");
    }
    if (password != repeat_pas) {
        ui->errorLabel->setVisible(true);
        ui->label->setVisible(false);
        emit showError("Пароли не совпадают!");
    }

    else if (login.isEmpty() || password.isEmpty() || email.isEmpty() || !ui->check_box_pol->isCheckable()) {
        ui->errorLabel->setVisible(true);
        ui->label->setVisible(false);
        emit showError("Не все поля заполнены!");
    }
    else if (!isPasswordStrong(password)) {
        ui->errorLabel->setVisible(true);
        ui->label->setVisible(false);
        emit showError("Пароль недостаточно надежный, следуйте подсказке.");
    }
    else if (!isEmail(email)) {
        ui->errorLabel->setVisible(true);
        ui->label->setVisible(false);
        emit showError("Введите корректный адрес электронной почты.");
    }
    else if (syka->userExists(login, email)) {
        ui->errorLabel->setVisible(true);
        ui->label->setVisible(false);
        emit showError("Ошибка: Аккаунт с таким login или email уже существут.");
    }
    else{
        int id = radioBut->checkedId();
        QString gender;
        if (id == 1) {gender = "man";} else {gender = "woman";}
        syka->createUser(login, email, password, gender, date);
    }
}

void SecondWindow::showError(const QString &up_label) {
    ui->errorLabel->setText(up_label);
}

void SecondWindow::updatePasswordHint(const QString &pas) {

    bool hasMinLength = pas.length() >= 8;
    bool hasDigit = pas.contains(QRegularExpression("\\d"));
    bool hasSpecial = pas.contains(QRegularExpression("[!@#$%^&*()]"));
    auto hasCase = [] (QString pas) {
        bool hasLower = false;
        bool hasUpper = false;
        for(const QChar &c : pas) {
            if(c.isLower()) hasLower = true;
            if(c.isUpper()) hasUpper = true;
        } return hasLower && hasUpper;
    };

    QString hint = "Требования к паролю:\n";
    hint += hasMinLength ? "" : "✗ Минимум 8 символов\n";
    hint += hasDigit ? "" : "✗ Есть цифра\n";
    hint += hasSpecial ? "" : "✗ Есть спецсимвол (!@#$%^&*())\n";
    hint += hasCase(pas) ? "" : "✗ Есть верхний и нижний регистры";

    ui->hintLabel->setText(hint);
    ui->hintLabel->adjustSize();
    ui->hintLabel->setVisible(!pas.isEmpty());

    if (hint == "Требования к паролю:\n"){ui->hintLabel->hide();}
}

