
#include <iostream>
using namespace std;

class Base {
public:
    int publicData = 10;

protected:
    int protectedData = 20;

private:
    int privateData = 30;
};

// Public Inheritance
class PublicDerived : public Base {
public:
    void display() {
        cout << "Public Inheritance:" << endl;
        cout << "Public Data: " << publicData << endl;
        cout << "Protected Data: " << protectedData << endl;
        // privateData cannot be accessed
    }
};

// Protected Inheritance
class ProtectedDerived : protected Base {
public:
    void display() {
        cout << "\nProtected Inheritance:" << endl;
        cout << "Public Data: " << publicData << endl;
        cout << "Protected Data: " << protectedData << endl;
    }
};

// Private Inheritance
class PrivateDerived : private Base {
public:
    void display() {
        cout << "\nPrivate Inheritance:" << endl;
        cout << "Public Data: " << publicData << endl;
        cout << "Protected Data: " << protectedData << endl;
    }
};

int main() {
    PublicDerived obj1;
    ProtectedDerived obj2;
    PrivateDerived obj3;

    obj1.display();
    obj2.display();
    obj3.display();

    cout << "\nAccessing Public Inheritance outside class:" << endl;
    cout << obj1.publicData << endl;

    // These are not allowed:
    // cout << obj2.publicData;
    // cout << obj3.publicData;

    return 0;
}
