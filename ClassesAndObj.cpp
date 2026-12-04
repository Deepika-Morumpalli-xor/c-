// #include <iostream>
// using namespace std;

// class Car{
//     public:
//     string brand;
//     void display(){
//         cout << "Name: " << brand;
//     }
// };

// int main(){
//     Car car1;
//     car1.brand = "Toyota";
//     car1.display();
//     return 0;
// };

// #include <iostream>
// using namespace std;

// class Dog{
//     public:
//         string name;
//         string breed;
//         void display(){
//             cout << "Name: " << name << "\n";
//             cout << "Breed: " << breed << "\n";
//         }
// };

// int main(){
//     Dog dog1;
//     dog1.name = "Tuffy";
//     dog1.breed = "Papillon";
//     dog1.display();
//     return 0;
// }

#include <iostream>
using namespace std;

class Animal{
    public:
        string name;
        string breed;
        void display(){
            cout << "Name: " << name << "\n";
            cout << "Breed: " << breed << "\n";
        };
};

int main(){
    Animal dog;
    dog.name = "Puppy";
    dog.breed = "Papillon";
    dog.display();
    Animal cat;
    cout << "Name: ";
    cin >> cat.name;
    cat.breed = "Ragdoll";
    cat.display();
};