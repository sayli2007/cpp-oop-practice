
#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() = 0;
};

class Circle : public Shape {
public:
    void area() override {
        int radius = 5;
        cout << "Area of Circle: " << 3.14 * radius * radius << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() override {
        int length = 10;
        int breadth = 5;
        cout << "Area of Rectangle: " << length * breadth << endl;
    }
};

int main() {
    Circle c;
    Rectangle r;

    c.area();
    r.area();

    return 0;
}
