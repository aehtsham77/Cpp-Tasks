#include <iostream>
#include <string>
using namespace std;

class Area {
public:
    float calculateArea(float side);
    float calculateArea(float length, float width);
    double calculateArea(double radius);
    void Output();
};

float Area::calculateArea(float side) {
    return side * side;
}

float Area::calculateArea(float length, float width) {
    return length * width;
}

double Area::calculateArea(double radius) {
    return 3.14159 * radius * radius;
}

void Area::Output() {
    cout << "Square Area: " << calculateArea(4.0f) << endl;
    cout << "Rectangle Area: " << calculateArea(5.0f, 3.0f) << endl;
    cout << "Circle Area: " << calculateArea(2.0) << endl;
}

int main() {
    Area a;
    a.Output();
    return 0;
}
