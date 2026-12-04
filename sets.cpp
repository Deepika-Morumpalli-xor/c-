#include <iostream>
#include <set>
using namespace std;

int main(){
    set<int> s; 
    int n, x;
    cout << "enter no. of elements:";
    cin >> n;
    cout << "\nenter elements:";
    for(int i=0;i<n;i++){
        cin >> x;
        s.insert(x); // inserting element into set
    }

    // display set elemenst
    cout << "\nset elements:";
    for(int a : s){
        cout << a << " ";
    }
    cout << endl;

    // search
    cout << "enter the element to search:";
    cin >> x;
    if(s.find(x) != s.end()){
        cout << "element found";
    } else{
        cout << "element not found";
    }

    // delete
    cout << "\nenter the element to delete:";
    cin >> x;
    s.erase(x);
    // set after deletion
    cout << "\nset elements:";
    for(int a : s){
        cout << a << " ";
    }
    cout << endl;
}