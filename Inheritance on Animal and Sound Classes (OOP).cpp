#include <iostream>
#include <string>
using namespace std;

class Animal {
public:
    virtual void sound();
};

class Dog : public Animal {
public:
    void sound();
};

class Cat : public Animal {
public:
    void sound();
};

void Animal::sound() {
    cout << "Animal makes a sound." << endl;
}

void Dog::sound() {
    cout << "Dog says: Woof!" << endl;
}

void Cat::sound() {
    cout << "Cat says: Meow!" << endl;
}

int main() {
    Dog d;
    Cat c;
    Animal *a;

    a = &d;
    a->sound();
    a = &c;
    a->sound();
    return 0;
}
