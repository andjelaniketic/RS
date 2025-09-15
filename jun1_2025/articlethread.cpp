#include "articlethread.h"


ArticleThread::ArticleThread(Article article, QStringList wordsToCensor)
    : m_article(article), m_wordsToCensor(wordsToCensor)
{

}

void ArticleThread::process()
{
    unsigned totalCensored = 0;
    for(const QString& word : m_wordsToCensor){
        QString before = m_article.getContents();
        m_article.censor(word);
        QString after = m_article.getContents();

        int count = before.count(word, Qt::CaseInsensitive);
        totalCensored += count;
    }

    emit articleCensored(m_article.getContents(), totalCensored);
}
