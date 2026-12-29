#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;
    int age;

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student:public Person {
public:
    int rollNo;
    string department;

    void displayStudent() {
        displayPerson();
        cout << "Roll No: " << rollNo << endl;
        cout << "Department: " << department << endl;
    }
};

int main() {
    Student s;
    s.name = "M.Aehtsham Nasir";
    s.age = 20;
    s.rollNo = 355;
    s.department = "Computer Science";

    s.displayStudent();
    return 0;
}
