#include "SQlite.h"
#include <QDate>
#include <QMessageBox>



Sykalite::Sykalite(QObject *parent) : QObject(parent)
{
    db = QSqlDatabase::addDatabase("QSQLITE");
}

Sykalite::~Sykalite()
{
    if(db.isOpen()) db.close();
}

bool Sykalite::openDB(const QString &path)
{
    db.setDatabaseName(path);
    if(!db.open()) {
        qCritical() << "DB error:" << db.lastError();
        return false;
    }

    return initDatabase();
}

bool Sykalite::initDatabase()
{
    QString createUsersTable =
        "CREATE TABLE IF NOT EXISTS users ("
        "id INTEGER PRIMARY KEY AUTOINCREMENT,"
        "\"username\" TEXT NOT NULL UNIQUE,"
        "\"email\" TEXT NOT NULL UNIQUE,"
        "\"password\" TEXT NOT NULL,"
        "\"gender\" TEXT,"
        "\"birthdate\" TEXT,"
        "\"created_at\" TIMESTAMP DEFAULT CURRENT_TIMESTAMP"
        ");";

    if(!executeQuery(createUsersTable)) {
        return false;
    }

    QString createUsernameIndex = "CREATE INDEX IF NOT EXISTS idx_username ON users(username);";
    QString createEmailIndex = "CREATE INDEX IF NOT EXISTS idx_email ON users(email);";

    return executeQuery(createUsernameIndex) && executeQuery(createEmailIndex);

    qDebug() << "Checking table structure...";
    QSqlQuery pragma(db);
    if (pragma.exec("PRAGMA table_info(users)")) {
        qDebug() << "Users table columns:";
        while (pragma.next()) {
            qDebug() << pragma.value("name").toString()
            << pragma.value("type").toString();
        }
    } else {
        qDebug() << "Failed to get table info:" << pragma.lastError();
    }
}

bool Sykalite::executeQuery(const QString &query, const QVariantList &params)
{
    qDebug() << "Full query:" << query;
    qDebug() << "Params count:" << params.size();
    qDebug() << "Params values:" << params;

    int placeholderCount = 0;
    for (int i = 0; i < query.length(); ++i) {
        if (query[i] == '?') placeholderCount++;
    }

    if (placeholderCount != params.size()) {
        qCritical() << "Parameter count mismatch detected!";
        qCritical() << "Placeholders:" << placeholderCount;
        qCritical() << "Parameters:" << params.size();
        return false;
    }

    QSqlQuery q(db);
    if(!q.prepare(query)) {
        qCritical() << "Prepare failed:" << q.lastError();
        return false;
    }

    for(const auto& value : params) {
        q.addBindValue(value);
        qDebug() << "Binding:" << value;
    }

    if(!q.exec()) {
        qCritical() << "Query execution failed:" << q.lastError();
        return false;
    }
    return true;
}

bool Sykalite::createUser(const QString &username, const QString &email,
                           const QString &password, const QString &gender,
                           const QDate &birthdate)
{
    QSqlQuery checkTable(db);
    if(!checkTable.exec("SELECT name FROM sqlite_master WHERE type='table' AND name='users'")) {
        qCritical() << "Table check failed:" << checkTable.lastError();
        return false;
    }

    if(!checkTable.next()) {
        qCritical() << "Users table doesn't exist!";
        return false;
    }

    QString query =
        //"INSERT INTO users (username, email, password, gender, birthdate) "
        "INSERT INTO users (\"username\", \"email\", \"password\", \"gender\", \"birthdate\")"
        "VALUES (?, ?, ?, ?, ?)";

    QString birthdateStr = birthdate.toString(Qt::ISODate);

    QVariantList params;
    params << username << email << password << gender << birthdateStr;

    qDebug() << "Executing query with" << params.size() << "parameters";

    return executeQuery(query, params);
}

bool Sykalite::authenticateUserPlain(const QString &login, const QString &password,
                                      int &userId, QString &username)
{
    QString query =
        "SELECT id, username FROM users "
        "WHERE (username = ? OR email = ?) AND password = ?";

    QSqlQuery result = getQueryResult(query, {login, login, password});

    if(result.next()) {
        userId = result.value("id").toInt();
        username = result.value("username").toString();
        return true;
    }
    return false;
}

bool Sykalite::userExists(const QString &username, const QString &email)
{
    QString query =
        "SELECT COUNT(*) FROM users "
        "WHERE username = ? OR email = ?";

    QSqlQuery result = getQueryResult(query, {username, email});

    if(result.next()) {
        return result.value(0).toInt() > 0;
    }
    return false;
}

QSqlQuery Sykalite::getQueryResult(const QString &query, const QVariantList &params)
{
    QSqlQuery q(db);
    q.prepare(query);

    for(const auto &value : params)
        q.addBindValue(value);

    if(!q.exec())
        qCritical() << "Query failed:" << q.lastError();

    return q;
}

QSqlError Sykalite::lastError() const
{
    return db.lastError();
}
