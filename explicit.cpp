#include <iostream>
using namespace std;

class Number{
    public:
        explicit Number(int n){
            cout << "constructor called " << n <<endl;
        }
};

int main(){
    Number num(10);
    return 0;
}