#include "mainwindow.h"
#include "./ui_mainwindow.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    connect(ui->taskLineEdit, &QLineEdit::returnPressed, this, &MainWindow::addTask);
    connect(ui->addButton, &QPushButton::pressed, this, &MainWindow::addTask);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::addTask()
{
    QString task = ui->taskLineEdit->text();

    if (task.trimmed().isEmpty()){ //metoda trimmed zostala uzyta aby linia z samymi spacjami zostala uznana rowniez jako pusta linia
        return;
    }

    taskManager.addTask(task);
    ui->taskLineEdit->clear();
    refreshUI();
}


void MainWindow::on_removeAllButton_clicked()
{
    taskManager.removeAll();
    refreshUI();
}


void MainWindow::on_RemoveButton_clicked()
{
    int idx = ui->taskListWidget->currentRow();

    if (idx != -1){
        taskManager.removeTask((qsizetype)idx);
    }
    refreshUI();
}

void MainWindow::updateCounter(){
    ui->counterLabel->setText(QString("tasks: %1").arg(taskManager.taskCount()));
}

void MainWindow::refreshTaskList(){
    ui->taskListWidget->clear();
    const QVector<Task>& tasks = taskManager.getTasks();

    for (const Task& task : tasks){
        ui->taskListWidget->addItem(task.title);
    }
    /*poniższa pętla robi to co powyższa, ale powyższa jest czytelniejsza i nowocześniejsza
    for (qsizetype taskIdx = 0; taskIdx < newTaskList.size(); taskIdx++){
        ui->taskListWidget->addItem(newTaskList[taskIdx].title);
    }
    */
}
void MainWindow::refreshUI(){
    refreshTaskList();
    updateCounter();
}

