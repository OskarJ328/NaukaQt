#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include "taskManager.h"

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

private slots:


    void on_removeAllButton_clicked();

    void on_RemoveButton_clicked();

private:
    Ui::MainWindow *ui;
    TaskManager taskManager;
    void addTask();
    void updateCounter();
    void refreshTaskList();
    void refreshUI();
};
#endif // MAINWINDOW_H
