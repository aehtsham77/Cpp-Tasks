#include <iostream>
#include <string>
using namespace std;

class Employee {
public:
    virtual float calculateSalary();
    void Output();
};

class FullTimeEmployee : public Employee {
private:
    float basic, bonus;

public:
    FullTimeEmployee(float b, float bn);
    float calculateSalary();
};

class PartTimeEmployee : public Employee {
private:
    int hours;
    float rate;

public:
    PartTimeEmployee(int h, float r);
    float calculateSalary();
};

float Employee::calculateSalary() {
    return 0;
}

FullTimeEmployee::FullTimeEmployee(float b, float bn) {
    basic = b;
    bonus = bn;
}

float FullTimeEmployee::calculateSalary() {
    return basic + bonus;
}

PartTimeEmployee::PartTimeEmployee(int h, float r) {
    hours = h;
    rate = r;
}

float PartTimeEmployee::calculateSalary() {
    return hours * rate;
}

void Employee::Output() {
    cout << "Salary: " << calculateSalary() << endl;
}

int main() {
    FullTimeEmployee f(50000, 5000);
    PartTimeEmployee p(80, 300);
    f.Output();
    p.Output();
    return 0;
}
