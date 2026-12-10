#include <iostream>
using namespace std;

class Base {
public:
    virtual void display() {
        cout << "Base class display" << endl;
    }
};

class Derived : public Base {
public:
    void display() {
        cout << "Derived class display" << endl;
    }
};

int main(){
    Base* basePtr;
    Derived derivedObj;

    basePtr = &derivedObj;

    // Calling the display function using base class pointer
    basePtr->display(); // This will call the Base class display function

    return 0;
}