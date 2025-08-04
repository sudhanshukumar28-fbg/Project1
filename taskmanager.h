#ifndef TASKMANAGER_H
#define TASKMANAGER_H

#include "Task.h"
#include <vector>
using namespace std;

class TaskManager
{
private:
    vector<Task> tasks;

public:
    void addTask(const string &title);
    void viewTasks() const;
    void markTaskCompleted(int index);
    void saveToFile(const string &filename) const;
    void loadFromFile(const string &filename);
};

#endif
