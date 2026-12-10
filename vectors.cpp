#include <iostream>
using namespace std;
#include <vector>

int main(){
    vector<int> vec = {10, 20, 30, 40, 50};
    // traverse
    for(int x: vec){
        cout << x << " ";
    };
    // access
    cout << endl << vec[3] << endl;
    cout << vec.at(3) << endl;
    // cout << vec[6] << endl; // gives error
    // cout << vec.at(6) << endl; // gives error
    // insert
    vec.push_back(60);
    for(int x: vec){
        cout << x << " ";
    };
    cout << endl;
    vec.insert(vec.begin()+1, 100);
    for(int x: vec){
        cout << x << " ";
    };
    cout << endl;
    // update
    vec[3] = 200;
    for(int x: vec){
        cout << x << " ";
    };
    cout << endl;
    // size
    cout << "Size of vector: " << vec.size() << endl;
    // delete
    vec.pop_back();
    for(int x: vec){
        cout << x << " ";
    };
    vec.erase(vec.begin()+1);
    cout << endl;
    for(int x: vec){
        cout << x << " ";
    };
    cout << endl;
}