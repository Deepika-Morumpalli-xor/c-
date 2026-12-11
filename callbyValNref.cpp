// call by value
// #include <iostream>
// using namespace std;

// void increment(int num) {
//     num++;
//     cout << "Inside increment function: " << num << endl;
// };

// int main(){
//     int number;
//     cout << "Enter a number: ";
//     cin >> number;
//     increment(number);
//     cout << "outside increment function: " << number << endl;
//     return 0;
// }


// call by reference
#include <iostream>
using namespace std;    
void increment(int &num) {
    num++;
    cout << "Inside increment function: " << num << endl;
};
int main(){
    int number;
    cout << "Enter a number: ";
    cin >> number;
    increment(number);
    cout << "outside increment function: " << number << endl;
    return 0;
};