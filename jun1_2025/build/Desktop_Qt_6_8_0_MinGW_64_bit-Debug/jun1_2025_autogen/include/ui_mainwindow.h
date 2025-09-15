/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.8.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label;
    QLineEdit *leReci;
    QVBoxLayout *verticalLayout;
    QPushButton *btnLoad;
    QListWidget *lwData;
    QVBoxLayout *verticalLayout_2;
    QPushButton *btnStart;
    QListWidget *lwCensored;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_2;
    QLineEdit *leCenzurisani;

    void setupUi(QWidget *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(800, 600);
        gridLayout = new QGridLayout(MainWindow);
        gridLayout->setObjectName("gridLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label = new QLabel(MainWindow);
        label->setObjectName("label");

        horizontalLayout->addWidget(label);

        leReci = new QLineEdit(MainWindow);
        leReci->setObjectName("leReci");

        horizontalLayout->addWidget(leReci);


        gridLayout->addLayout(horizontalLayout, 0, 0, 1, 2);

        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        btnLoad = new QPushButton(MainWindow);
        btnLoad->setObjectName("btnLoad");

        verticalLayout->addWidget(btnLoad);

        lwData = new QListWidget(MainWindow);
        lwData->setObjectName("lwData");

        verticalLayout->addWidget(lwData);


        gridLayout->addLayout(verticalLayout, 1, 0, 1, 1);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        btnStart = new QPushButton(MainWindow);
        btnStart->setObjectName("btnStart");

        verticalLayout_2->addWidget(btnStart);

        lwCensored = new QListWidget(MainWindow);
        lwCensored->setObjectName("lwCensored");

        verticalLayout_2->addWidget(lwCensored);


        gridLayout->addLayout(verticalLayout_2, 1, 1, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_2 = new QLabel(MainWindow);
        label_2->setObjectName("label_2");

        horizontalLayout_2->addWidget(label_2);

        leCenzurisani = new QLineEdit(MainWindow);
        leCenzurisani->setObjectName("leCenzurisani");
        leCenzurisani->setEnabled(false);

        horizontalLayout_2->addWidget(leCenzurisani);


        gridLayout->addLayout(horizontalLayout_2, 2, 0, 1, 2);


        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QWidget *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        label->setText(QCoreApplication::translate("MainWindow", "Reci:", nullptr));
        btnLoad->setText(QCoreApplication::translate("MainWindow", "Ucitaj", nullptr));
        btnStart->setText(QCoreApplication::translate("MainWindow", "Zapocni", nullptr));
        label_2->setText(QCoreApplication::translate("MainWindow", "Broj cenzurisanih clanaka:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
