#include <iostream>
#include <string>

using namespace std;

struct student {
    string name;
    int age;
    int id;
};

int main() {
    int n;

    cout << "Enter the number of students: ";
    cin >> n;

    student students[n];

    for (int i = 0; i < n; i++) {
        cout << "Enter details for student " << i + 1 << ":" << endl;

        cout << "Enter the student name : age : id :";
        cin >> students[i].name>>students[i].age>>students[i].id;
    }

    cout << "\nStudent Details:\n";
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << ": Name: " << students[i].name << ", Age: " << students[i].age << ", ID: " << students[i].id << endl;
    }

    return 0;
}

