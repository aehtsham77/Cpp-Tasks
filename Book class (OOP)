#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title;
    string author;
    float price;

public:
    void setTitle(string t);
    void setAuthor(string a);
    void setPrice(float p);
    string getTitle();
    string getAuthor();
    float getPrice();
    void Output();
};

void Book::setTitle(string t) {
    title = t;
}

void Book::setAuthor(string a) {
    author = a;
}

void Book::setPrice(float p) {
    price = p;
}

string Book::getTitle() {
    return title;
}

string Book::getAuthor() {
    return author;
}

float Book::getPrice() {
    return price;
}

void Book::Output() {
    cout << "Title: " << getTitle() << endl;
    cout << "Author: " << getAuthor() << endl;
    cout << "Price: " << getPrice() << endl;
}

int main() {
    Book b;
    b.setTitle("Programming in C++");
    b.setAuthor("Aehtsham");
    b.setPrice(500);
    b.Output();
    return 0;
}
  
