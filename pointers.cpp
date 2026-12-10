#include<iostream>
using namespace std;

int main(){
    int arr[5] = {10,20,30,40,50};
    int* ptr = arr; // pointer to the first element of the array
    cout << *(ptr+1) << endl;
    cout << *ptr << endl;
    cout << *ptr++ << endl;
    cout << *++ptr << endl;
    cout << *--ptr << endl;
    int* start = &arr[1];
    int* end = &arr[4];
    int diff = end - start;
    cout << "Difference between end and start: " << diff << endl;
}