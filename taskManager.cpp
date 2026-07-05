#include "taskManager.h"

void TaskManager::addTask(const QString& title){
    Task newTask(title);
    tasks.append(newTask);
}

bool TaskManager::removeTask(qsizetype idx){
    if (idx < 0 || idx >= tasks.size()){
        return false;
    }
    tasks.removeAt(idx);
    return true;
}

void TaskManager::removeAll(){
    tasks.clear();
}

qsizetype TaskManager::taskCount() const {
    return tasks.size();
}

const QVector<Task>& TaskManager::getTasks() const{
    return tasks;
}