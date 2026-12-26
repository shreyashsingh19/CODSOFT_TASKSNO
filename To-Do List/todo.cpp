#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string title;
    bool completed;
};

void showTasks(const vector<Task>& tasks) {
    if (tasks.empty()) {
        cout << "\nNo tasks available.\n";
        return;
    }

    cout << "\n--- To-Do List ---\n";

    for (int i = 0; i < tasks.size(); i++) {
        cout << i + 1 << ". "
             << (tasks[i].completed ? "[Completed] " : "[Pending] ")
             << tasks[i].title << endl;
    }
}

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n===== To-Do List Menu =====\n";
        cout << "1. Add Task\n";
        cout << "2. Show Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            string taskTitle;

            cin.ignore();
            cout << "Enter task title: ";
            getline(cin, taskTitle);

            tasks.push_back({taskTitle, false});
            cout << "Task added successfully.\n";
        }

        else if (choice == 2) {
            showTasks(tasks);
        }

        else if (choice == 3) {
            int taskNumber;

            showTasks(tasks);
            cout << "Enter task number to complete: ";
            cin >> taskNumber;

            if (taskNumber >= 1 && taskNumber <= tasks.size()) {
                tasks[taskNumber - 1].completed = true;
                cout << "Task marked as completed.\n";
            } else {
                cout << "Invalid task number.\n";
            }
        }

        else if (choice == 4) {
            int taskNumber;

            showTasks(tasks);
            cout << "Enter task number to delete: ";
            cin >> taskNumber;

            if (taskNumber >= 1 && taskNumber <= tasks.size()) {
                tasks.erase(tasks.begin() + taskNumber - 1);
                cout << "Task deleted successfully.\n";
            } else {
                cout << "Invalid task number.\n";
            }
        }

        else if (choice == 5) {
            cout << "Exiting program. Goodbye!\n";
        }

        else {
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}