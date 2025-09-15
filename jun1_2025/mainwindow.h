#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QWidget>
#include <QString>
#include <QList>
#include "article.h"
#include <QMutex>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QWidget
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

public slots:
    void onLoadClicked();
    void onStartClicked();

private:
    Ui::MainWindow *ui;

    QList<Article> m_articles;

    QMutex m_mutex;
    qsizetype m_activeThreads = 0;

    void displayArticles();
};
#endif // MAINWINDOW_H
