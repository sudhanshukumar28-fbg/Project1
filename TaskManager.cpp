#include "TaskManager.h"
#include <iostream>
#include <fstream>

void TaskManager::addTask(const string& title) {
    tasks.push_back(Task(title));
}

void TaskManager::viewTasks() const {
    if (tasks.empty()) {
        cout << "No tasks yet.\n";
        return;
    }
    for (size_t i = 0; i < tasks.size(); ++i) {
        cout << i + 1 << ". " << tasks[i].toString() << "\n";
    }
}

void TaskManager::markTaskCompleted(int index) {
    if (index >= 0 && index < tasks.size()) {
        tasks[index].markCompleted();
        cout << "Task marked as completed.\n";
    } else {
        cout << "Invalid task number.\n";
    }
}

void TaskManager::saveToFile(const string& filename) const {
    ofstream out(filename);
    for (const Task& t : tasks) {
        out << t.getTitle() << "|" << t.isCompleted() << "\n";
    }
    out.close();
}

void TaskManager::loadFromFile(const string& filename) {
    ifstream in(filename);
    tasks.clear();
    string line;
    while (getline(in, line)) {
        size_t sep = line.find('|');
        if (sep != string::npos) {
            string title = line.substr(0, sep);
            bool completed = (line.substr(sep + 1) == "1");
            tasks.push_back(Task(title, completed));
        }
    }
    in.close();
}
