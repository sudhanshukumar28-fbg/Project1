#include <iostream>
#include "TaskManager.h"
using namespace std;

int main()
{
    TaskManager manager;
    string filename = "tasks.txt";
    manager.loadFromFile(filename);

    int choice;
    do
    {
        cout << "\n==== TO-DO LIST MENU ====\n";
        cout << "1. View Tasks\n";
        cout << "2. Add Task\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice)
        {
        case 1:
            manager.viewTasks();
            break;
        case 2:
        {
            string title;
            cout << "Enter task title: ";
            getline(cin, title);
            manager.addTask(title);
            manager.saveToFile(filename);
            break;
        }
        case 3:
        {
            int index;
            cout << "Enter task number to mark as completed: ";
            cin >> index;
            manager.markTaskCompleted(index - 1);
            manager.saveToFile(filename);
            break;
        }
        case 4:
            manager.saveToFile(filename);
            cout << "Goodbye!\n";
            break;
        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 4);

    return 0;
}
