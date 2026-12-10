#include <iostream>
using namespace std;

int main(){
    // initialization of array
    int arr[5]={10,20,30,40,50};
    // access
    cout << arr[3] << endl;
    // update
    arr[3]=100;
    // traverse
    int n = sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout << arr[i] << " ";
    };
    cout << endl << "Size of array: " << sizeof(arr) << endl;
    cout << endl << "Size of array element: " << sizeof(arr[0]) << endl;
}