// #include <iostream>
// using namespace std;

// class Destructor{
//     public:
//         Destructor(){
//             cout << "Constructor is called" << endl;
//         } 
//         ~Destructor(){
//             cout << "Destructor is called" << endl;
//         }
// };

// int main(){
//     Destructor d;
//     return 0;
// }

#include <iostream>
using namespace std;

int count=0;
class Test{
    public:
        Test(){
            count++;
            cout << "Number of constructor called: " << count << endl;
        }
        ~Test(){
            cout << "Number of destructor called: " << count << endl;
            count--;
        }
};

int main(){
    Test t1, t2, t3;
    return 0;
}