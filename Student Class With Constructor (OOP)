#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNo;
    float marks;

public:
    Student(string n, int r, float m);
    void Output();
};

Student::Student(string n, int r, float m) {
    name = n;
    rollNo = r;
    marks = m;
}

void Student::Output() {
    cout << "Name: " << name << endl;
    cout << "Roll Number: " << rollNo << endl;
    cout << "Marks: " << marks << endl;
}

int main() {
    Student s("Aehtsham", 355, 85.5);
    s.Output();
    return 0;
}
