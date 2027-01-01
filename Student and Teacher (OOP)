#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void setData(string n, int a);
};

class Student : public Person {
public:
    void Output();
};

class Teacher : public Person{
public:
    void Output();
};

void Person::setData(string n, int a){
    name = n;
    age = a;
}

void Student::Output() {
    cout << "Student: " << name<< ", Age: " << age << endl;
}

void Teacher::Output() {
    cout << "Teacher: " << name < ", Age: " << age << endl;
}

int main() {
    Student s;
    
    Teacher t;
    s.setData("Aehtsham", 20);
    t.setData("Ali", 35);
    s.Output();
    t.Output();

    return 0;
}
