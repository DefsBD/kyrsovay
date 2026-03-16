#ifndef SQLITE_H
#define SQLITE_H

#include <QObject>
#include <QSqlDatabase>
#include <QSqlQuery>
#include <QSqlError>

class Sykalite : public QObject
{

    Q_OBJECT

    friend class ThirdWindow;

public:
    explicit Sykalite(QObject *parent = nullptr);
    ~Sykalite();

    bool openDB(const QString &path);
    bool initDatabase();
    bool executeQuery(const QString &query, const QVariantList &params = QVariantList());
    QSqlQuery getQueryResult(const QString &query, const QVariantList &params = QVariantList());
    QSqlError lastError() const;

    bool createUser(const QString &username, const QString &email,
                    const QString &pas, const QString &gender,
                    const QDate &birthdate);

    bool userExists(const QString &username, const QString &email);

    bool authenticateUserPlain(const QString& login, const QString& password,
                               int& userId, QString& username);

private:
    QSqlDatabase db;
};

#endif // SQLITE_H
