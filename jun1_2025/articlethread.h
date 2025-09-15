#ifndef ARTICLETHREAD_H
#define ARTICLETHREAD_H
#include <QMutex>
#include <QString>
#include "article.h"
#include <QThread>
#include <QStringList>
#include <QMutexLocker>
#include <QRandomGenerator>
#include <QObject>

class ArticleThread : public QObject
{
    Q_OBJECT

public:
    ArticleThread(Article article, QStringList wordsToCensor);

signals:
    void articleCensored(QString censoredText, int censoredCount);

public slots:
    void process();

private:
    Article m_article;
    QStringList m_wordsToCensor;
};

#endif // ARTICLETHREAD_H
