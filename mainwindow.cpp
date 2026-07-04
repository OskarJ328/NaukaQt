#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->taskLineEdit, &QLineEdit::returnPressed, this, &MainWindow::on_addButton_clicked);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_addButton_clicked()
{
    QString task = ui->taskLineEdit->text();


    if (task.trimmed().isEmpty()){ //metoda trimmed zostala uzyta aby linia z samymi spacjami zostala uznana rowniez jako pusta linia
        return;
    }
    ui->taskListWidget->addItem(task);
    ui->taskLineEdit->clear();
    updateCounter();
}


void MainWindow::on_removeAllButton_clicked()
{
    ui->taskListWidget->clear();
    updateCounter();
}


void MainWindow::on_RemoveButton_clicked()
{
    QListWidgetItem *task = ui->taskListWidget->currentItem();

    if (task != nullptr){
        delete task;
    }
    updateCounter();
}

void MainWindow::updateCounter(){
    int tasks = ui->taskListWidget->count();

    ui->counterLabel->setText(QString("tasks: %1").arg(tasks));
}

