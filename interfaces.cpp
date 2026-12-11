#include<iostream>
using namespace std;

class Interface {
    public:
        virtual string getName() = 0;
};

class A: public Interface{
    public:
        string getName() override {
            return "Class A";
        }
};

class B: public Interface{
    public:
        string getName() override {
            return "Class B";
        }
};

int main() {
    Interface* objA = new A();
    Interface* objB = new B();

    cout << "Object A: " << objA->getName() << endl;
    cout << "Object B: " << objB->getName() << endl;

    delete objA;
    delete objB;

    return 0;
}