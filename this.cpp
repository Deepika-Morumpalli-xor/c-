// #include <iostream>
// using namespace std;

// class Student{
//     int age;
//     public:
//         Student(int age){
//             this->age = age;
//         };
//         void display(){
//             cout << "Age is:" << age << "\n";
//         }
// };

// int main(){
//     Student s1(10);
//     s1.display();
//     return 0;
// }


// *this pointer

#include <iostream>
using namespace std;

class Counter{
    int value = 0;
    public:
        Counter& increment(){
            ++value;
            return *this;
        }
        int get(){
            return value;
        }
};

int main(){
    Counter c;
    c.increment().increment().increment();
    cout << "The counter value is:" << c.get() << "\n";
}