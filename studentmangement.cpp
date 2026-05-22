#include <iostream>
#include <fstream>
using namespace std;

class Student {
public:
    int roll;
    string name;
    float marks;

    void getData() {
        cout << "Enter Roll No: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void showData() {
        cout << "\nRoll No: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }
};

void addStudent() {
    Student s;
    ofstream file("students.txt", ios::app);

    s.getData();

    file << s.roll << " "
         << s.name << " "
         << s.marks << endl;

    file.close();

    cout << "Record Added Successfully!\n";
}

void displayStudents() {
    Student s;
    ifstream file("students.txt");

    while (file >> s.roll >> s.name >> s.marks) {
        s.showData();
    }

    file.close();
}

int main() {
    int choice;

    do {
        cout << "\n--- Student Management System ---";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch(choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid Choice!";
        }

    } while(choice != 3);

    return 0;
}