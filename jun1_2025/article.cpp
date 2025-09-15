#include "article.h"
#include <QRegularExpression>


Article::Article()
{
}

void Article::fromQVariant(const QVariant &variant)
{
    const auto variantMap = variant.toMap();
    m_date = variantMap["datum"].toString();
    m_magazineName = variantMap["casopis"].toString();
    m_title = variantMap["naslov"].toString();
    m_contents = variantMap["tekst"].toString();
}

QString Article::toString() const
{
    QString contentsTrimmed = m_contents.left(10);
    if(m_contents.length() > 10)
        contentsTrimmed += "...";
    return m_date + " | " + m_magazineName + " | " + m_title + " - " + contentsTrimmed;
}

void Article::censor(QString word)
{
    if(word.isEmpty())
        return;

    QRegularExpression regex(QStringLiteral("\\b%1\\b").arg(QRegularExpression::escape(word)),
                             QRegularExpression::CaseInsensitiveOption);

    QString replacement(word.length(), '*');
    m_contents.replace(regex, replacement);

}
