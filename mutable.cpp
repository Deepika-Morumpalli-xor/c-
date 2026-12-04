#include <iostream>
using namespace std;

class sample{
    public:
        mutable int a;
        mutable int b;
        sample(int x, int y){
            a=x;
            b=y;
        }
};

int main(){
    const sample s1(10,20);
    s1.a = 30; // This will work because s1 is not const
    s1.b = 40; // This will also work because s1 is not const
    cout << "a: " << s1.a << endl;
    cout << "b: " << s1.b << endl;
    return 0;
}