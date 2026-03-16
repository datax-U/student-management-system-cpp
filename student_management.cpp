#include <iostream>
using namespace std;

struct Student {
    int id;
    string name;
    float marks;
};

int main() {
    Student s[100];
    int count = 0;
    int choice;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Enter ID: ";
            cin >> s[count].id;
            cout << "Enter Name: ";
            cin >> s[count].name;
            cout << "Enter Marks: ";
            cin >> s[count].marks;
            count++;
        }

        else if (choice == 2) {
            cout << "\nStudent List:\n";
            for (int i = 0; i < count; i++) {
                cout << "ID: " << s[i].id
                     << " Name: " << s[i].name
                     << " Marks: " << s[i].marks << endl;
            }
        }

        else if (choice == 3) {
            int id;
            cout << "Enter ID to search: ";
            cin >> id;

            for (int i = 0; i < count; i++) {
                if (s[i].id == id) {
                    cout << "Found: " << s[i].name
                         << " Marks: " << s[i].marks << endl;
                }
            }
        }

    } while (choice != 4);

    return 0;
}
