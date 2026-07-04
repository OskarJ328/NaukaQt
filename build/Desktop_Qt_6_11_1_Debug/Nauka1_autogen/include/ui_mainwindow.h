/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QListWidget>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayout_7;
    QLabel *counterLabel;
    QHBoxLayout *horizontalLayout_5;
    QLineEdit *taskLineEdit;
    QPushButton *addButton;
    QListWidget *taskListWidget;
    QHBoxLayout *horizontalLayout_4;
    QPushButton *RemoveButton;
    QPushButton *removeAllButton;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(314, 234);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayout_7 = new QVBoxLayout(centralwidget);
        verticalLayout_7->setObjectName("verticalLayout_7");
        counterLabel = new QLabel(centralwidget);
        counterLabel->setObjectName("counterLabel");

        verticalLayout_7->addWidget(counterLabel);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        taskLineEdit = new QLineEdit(centralwidget);
        taskLineEdit->setObjectName("taskLineEdit");

        horizontalLayout_5->addWidget(taskLineEdit);

        addButton = new QPushButton(centralwidget);
        addButton->setObjectName("addButton");

        horizontalLayout_5->addWidget(addButton);


        verticalLayout_7->addLayout(horizontalLayout_5);

        taskListWidget = new QListWidget(centralwidget);
        taskListWidget->setObjectName("taskListWidget");

        verticalLayout_7->addWidget(taskListWidget);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        RemoveButton = new QPushButton(centralwidget);
        RemoveButton->setObjectName("RemoveButton");

        horizontalLayout_4->addWidget(RemoveButton);

        removeAllButton = new QPushButton(centralwidget);
        removeAllButton->setObjectName("removeAllButton");

        horizontalLayout_4->addWidget(removeAllButton);


        verticalLayout_7->addLayout(horizontalLayout_4);

        MainWindow->setCentralWidget(centralwidget);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        counterLabel->setText(QCoreApplication::translate("MainWindow", "tasks: 0", nullptr));
        addButton->setText(QCoreApplication::translate("MainWindow", "Add", nullptr));
        RemoveButton->setText(QCoreApplication::translate("MainWindow", "Remove", nullptr));
        removeAllButton->setText(QCoreApplication::translate("MainWindow", " Remove All", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
