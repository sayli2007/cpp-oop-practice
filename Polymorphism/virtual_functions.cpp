
#include <iostream>
using namespace std;

// Base class
class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived class
class Dog : public Animal {
public:
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

int main() {

    Dog d;

    // Base class pointer
    Animal *ptr;

    // Store address of Dog object
    ptr = &d;

    // Calling virtual function
    ptr->sound();

    return 0;
}
