#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include "task.h"
#include <QVector>

class TaskManager {
public:
    void addTask(const QString& title);
    bool removeTask(qsizetype idx);
    void removeAll();
    qsizetype taskCount() const;
    const QVector<Task>& getTasks() const;

private:
    QVector<Task> tasks;
};



#endif // TASKMANAGER_H
