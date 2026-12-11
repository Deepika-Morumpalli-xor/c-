// #include <iostream>
// using namespace std;

// class Base {
// public:
//     virtual void display() {
//         cout << "Base class display" << endl;
//     }
// };

// class Derived : public Base {
// public:
//     void display() override {
//         cout << "Derived class display" << endl;
//     }
// };

// int main(){
//     Base* basePtr;
//     Derived derivedObj;

//     basePtr = &derivedObj;

//     // Calling the display function using base class pointer
//     basePtr->display(); // This will call the Base class display function

//     return 0;
// }


// pure virtual func
#include<iostream>
using namespace std;

class Remote{
    public:
        virtual void on() = 0; // pure virtual function
};

class TV : public Remote{
    public:
        void on() override {
            cout << "TV is turned on" << endl;
        }
};

class Radio : public Remote{
    public:
        void on() override {
            cout << "Radio is turned on" << endl;
        }
};

int main(){
    Remote* remotePtr;
    TV tvObj;
    remotePtr = &tvObj;
    remotePtr->on();

    Radio radioObj;
    remotePtr = &radioObj;
    // Calling the on function using base class pointer
    remotePtr->on(); // This will call the TV class on function

    return 0;
}