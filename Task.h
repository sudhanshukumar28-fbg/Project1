#ifndef TASK_H
#define TASK_H

#include <string>
using namespace std;

class Task {
private:
    string title;
    bool completed;

public:
    Task(string t, bool c = false);
    string getTitle() const;
    bool isCompleted() const;
    void markCompleted();
    string toString() const;
};

#endif
