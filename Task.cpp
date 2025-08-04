#include "Task.h"

Task::Task(string t, bool c) {
    title = t;
    completed = c;
}

string Task::getTitle() const {
    return title;
}

bool Task::isCompleted() const {
    return completed;
}

void Task::markCompleted() {
    completed = true;
}

string Task::toString() const {
    return (completed ? "[✔] " : "[ ] ") + title;
}
