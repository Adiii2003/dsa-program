#include <iostream>
#include <vector>
using namespace std;

// Student class to represent a student record
class Student {
public:
    int roll;
    string name;
    float marks;

    Student(int r, string n, float m) {
        roll = r;
        name = n;
        marks = m;
    }
};

// Global vector to store student records
vector<Student> students;

// Function to create a student record
void createStudent() {
    int roll;
    string name;
    float marks;
    cout << "Enter Roll No: ";
    cin >> roll;
    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, name);
    cout << "Enter Marks: ";
    cin >> marks;
    students.push_back(Student(roll, name, marks));
    cout << "Student added!\n";
}

// Function to read all student records
void readStudents() {
    cout << "\nAll Students:\n";
    for (auto& s : students) {
        cout << "Roll: " << s.roll << ", Name: " << s.name << ", Marks: " << s.marks << "\n";
    }
}

// Function to update a student's marks
void updateStudent() {
    int roll;
    cout << "Enter Roll No to update: ";
    cin >> roll;
    for (auto& s : students) {
        if (s.roll == roll) {
            cout << "Enter new marks: ";
            cin >> s.marks;
            cout << "Updated successfully!\n";
            return;
        }
    }
    cout << "Student not found!\n";
}

// Function to delete a student record
void deleteStudent() {
    int roll;
    cout << "Enter Roll No to delete: ";
    cin >> roll;
    for (int i = 0; i < students.size(); i++) {
        if (students[i].roll == roll) {
            students.erase(students.begin() + i);
            cout << "Deleted successfully!\n";
            return;
        }
    }
    cout << "Student not found!\n";
}

// Main menu
int main() {
    int choice;
    while (true) {
        cout << "\n1. Add Student\n2. View All\n3. Update Marks\n4. Delete\n5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1: createStudent(); break;
            case 2: readStudents(); break;
            case 3: updateStudent(); break;
            case 4: deleteStudent(); break;
            case 5: return 0;
            default: cout << "Invalid choice!\n";
        }
    }
}
