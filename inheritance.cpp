// #include <iostream>
// using namespace std;

// class Vehicle{
//     public:
//         Vehicle(){
//             cout << "This is a vehicle" << endl;
//         }
// };

// class Car : public Vehicle{
//     public:
//         Car(){
//             cout << "This is a car" << endl;
//         }
// };

// int main(){
//     Vehicle v; // This will call the constructor of Vehicle class
//     Car c;     // This will call the constructor of Car class
//     return 0;
// };



// multiple inheritance
// #include <iostream>
// using namespace std;

// class LandAnimal{
//     public:
//         LandAnimal(){
//             cout << "This is a land animal" << endl;
//         }
// };

// class WaterAnimal{
//     public:
//         WaterAnimal(){
//             cout << "This is a water animal" << endl;
//         }
// };

// class Amphibian : public LandAnimal, public WaterAnimal{
//     public:
//         Amphibian(){
//             cout << "This is an amphibian" << endl;
//         }
// };

// int main(){
//     Amphibian a; // This will call the constructor of Amphibian class
//     return 0;
// }



// hierarchical inheritance
#include <iostream>
using namespace std;

class Vehicle{
    public:
        Vehicle(){
            cout << "This is a vehicle" << endl;
        }
};

class Car : public Vehicle{
    public:
        Car(){
            cout << "This is a car" << endl;
        }
};

class Bike : public Vehicle{
    public:
        Bike(){
            cout << "This is a bike" << endl;
        }
};

int main(){
    Car c; // This will call the constructor of Car class
    Bike b; // This will call the constructor of Bike class
    return 0;
};