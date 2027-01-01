#include <iostream>
#include <string>
using namespace std;

class Rectangle {
private:
    float length, width;

public:
    Rectangle();
    Rectangle(float side);
    Rectangle(float l, float w);
    float area();
    void Output();
};

Rectangle::Rectangle() {
    length = 1;
    width = 1;
}

Rectangle::Rectangle(float side) {
    length = side;
    width = side;
}

Rectangle::Rectangle(float l, float w) {
    length = l;
    width = w;
}

float Rectangle::area() {
    return length * width;
}

void Rectangle::Output() {
    cout << "Area: " << area() << endl;
}

int main() {
    Rectangle r1;
    Rectangle r2(4);
    Rectangle r3(5, 3);
    r1.Output();
    r2.Output();
    r3.Output();
    return 0;
}
