#include <iostream>
#include <string>
using namespace std;

class Calculator {
public:
    int add(int a, int b);
    int add(int a, int b, int c);
    float add(float a, float b);
    void Output();
};

int Calculator::add(int a, int b) {
    return a + b;
}

int Calculator::add(int a, int b, int c) {
    return a + b + c;
}

float Calculator::add(float a, float b) {
    return a + b;
}

void Calculator::Output() {
    cout << "Two integers: " << add(10, 20) << endl;
    cout << "Three integers: " << add(10, 20, 30) << endl;
    cout << "Two floats: " << add(2.5f, 3.5f) << endl;
}

int main() {
    Calculator c;
    c.Output();
    return 0;
}
