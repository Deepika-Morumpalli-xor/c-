#include <iostream>
using namespace std;

class Programmer{
    private: 
        string name;
    public:
        string getName(){
            return name;
        };
        void setName(string newName){
            name = newName;
        };
};

int main(){
    Programmer programmer1;
    programmer1.setName("John");
    cout << "Programmer name: " << programmer1.getName() << "\n";
    return 0;
};