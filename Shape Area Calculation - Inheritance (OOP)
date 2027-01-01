#include <iostream>
#include <string>
using namespace std;

class Shape {
public:
    virtual float area();
};

class Rectangle : public Shape {
private:
    float length, width;

public:
    Rectangle(float l, float w);
    float area();
    void Output();
};

class Circle : public Shape {
private:
    float radius;

public:
    Circle(float r);
    float area();
    void Output();
};

float Shape::area() {
    return 0;
}

Rectangle::Rectangle(float l, float w) {
    length = l;
    width = w;
}

float Rectangle::area() {
    return length * width;
}

Circle::Circle(float r) {
    radius = r;
}

float Circle::area() {
    return 3.1415 * radius * radius;
}

void Rectangle::Output() {
    cout << "Rectangle Area: " << area() << endl;
}

void Circle::Output() {
    cout << "Circle Area: " << area() << endl;
}

int main() {
    Rectangle r(5, 4);
    Circle c(3);
    r.Output();
    c.Output();
    return 0;
}
