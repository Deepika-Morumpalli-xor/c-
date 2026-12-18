// maps in stl
#include<iostream>
#include<map>
using namespace std;

int main(){
    map<int, string> m = {
        {2, "two"},
        {3, "three"}
    };
    // insert
    m.insert({1,"one"});
    // display
    for(auto x: m){
        cout << x.first << " " << x.second << endl;
    }
    // access
    cout << "Accessing key 2: " << m[2] << endl;
    cout << "Accessing key 3: " << m.at(3) << endl;
    // cout << "Accessing key 4 (not present): " << m[4] << endl; // This will insert key 4 with default value
    // cout << "After accessing key 4: " << m[4] << endl; // Now key 4 is present with default value
    // updating
    m[1] = "four";
    cout << "After updating key 1: " << m[1] << endl;
    m.at(2) = "Geeks";
    for(auto x: m){
        cout << x.first << " " << x.second << endl;
    }
    // finding or searching
    auto it = m.find(4);
    if(it!=m.end()){
        cout << it->first << " " << it->second << endl;
    } else{
        cout << "Key not found" << endl;
    }
    // erase or delete
    m.erase(2);
    m.erase(m.begin());
    for(auto x: m){
        cout << x.first << " " << x.second << endl;
    }
    return 0;
}