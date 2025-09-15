#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <QFileDialog>
#include <QVariant>
#include <QList>
#include <QJsonDocument>
#include <QFile>
#include <QMessageBox>
#include "articlethread.h"
#include <QThread>

MainWindow::MainWindow(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);

    connect(ui->btnLoad, &QPushButton::clicked, this, &MainWindow::onLoadClicked);
    connect(ui->btnStart, &QPushButton::clicked, this, &MainWindow::onStartClicked);

}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::onLoadClicked()
{
    // dijalog za otvaranje fajlova
    const auto fileName = QFileDialog::getOpenFileName(this, "Izaberite fajl", "..", "*.json");
    if(fileName.isEmpty())
        return;

    QFile file(fileName);
    if(!file.open(QFile::ReadOnly))
        return;

    const auto docMap = QJsonDocument::fromJson(file.readAll()).toVariant().toList();

    file.close();

    m_articles.clear();

    for(const auto &articleVar : docMap){
        Article article;
        article.fromQVariant(articleVar);
        m_articles.push_back(article);
    }

    displayArticles();
}



void MainWindow::onStartClicked()
{
    QString text = ui->leReci->text().trimmed();
    if(text.isEmpty() || ui->lwData->count() == 0){
        QMessageBox::warning(this, "Input missing", "Please load a file and enter some words to censor");
        return;
    }
    QStringList words = ui->leReci->text().split(" ", Qt::SkipEmptyParts);
    ui->lwCensored->clear();
    ui->leCenzurisani->clear();

    m_activeThreads = m_articles.size();
    int* totalCensored = new int(0); // total count, shared across threads

    for (const Article& article : m_articles) {
        QThread* thread = new QThread;
        ArticleThread* worker = new ArticleThread(article, words);
        worker->moveToThread(thread);

        connect(thread, &QThread::started, worker, &ArticleThread::process);

        connect(worker, &ArticleThread::articleCensored, this, [=](QString text, int count) {
            ui->lwCensored->addItem(text);

            // Safely update shared count
            QMutexLocker locker(&m_mutex);
            *totalCensored += count;
            ui->leCenzurisani->setText(QString::number(*totalCensored));

            m_activeThreads--;
            if (m_activeThreads == 0) {
                delete totalCensored;
            }
        });

        connect(worker, &ArticleThread::articleCensored, thread, &QThread::quit);
        connect(worker, &ArticleThread::articleCensored, worker, &QObject::deleteLater);
        connect(thread, &QThread::finished, thread, &QObject::deleteLater);

        thread->start();
    }
}

void MainWindow::displayArticles()
{
    ui->lwData->clear();
    for(const auto &article : m_articles){
        ui->lwData->addItem(article.toString());
    }

}


