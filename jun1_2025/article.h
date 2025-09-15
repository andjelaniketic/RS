#ifndef ARTICLE_H
#define ARTICLE_H

#include <QString>
#include <QVariant>

class Article
{
public:
    Article();

    void fromQVariant(const QVariant &variant);
    QString toString() const;

    QString getContents() const { return m_contents; }
    void censor(QString word);

private:
    QString m_date;
    QString m_magazineName;
    QString m_title;
    QString m_contents;

};

#endif // ARTICLE_H
