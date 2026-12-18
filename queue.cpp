#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> q;
    // empty or not
    if(q.empty()){
        cout << "Queue is empty" << endl;
    } else{
        cout << "Queue is not empty" << endl;
    }
    // insert
    q.push(30);
    q.push(20);
    q.push(40);
    q.push(10);
    // traverse
    queue<int> temp = q;
    while(!temp.empty()){
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
    // access possible for first and last
    cout << "Front element: " << q.front() << endl;
    cout << "Back element: " << q.back() << endl;
    cout << "Size of queue: " << q.size() << endl;
    // delete
    if(!q.empty()){
        cout << "Popped element: " << q.front() << endl;
        q.pop();
    }
    // size of queue
    cout << "Size of queue after deletion: " << q.size() << endl;
    temp = q;
    while(!temp.empty()){
        cout << temp.front() << " ";
        temp.pop();
    }
    cout << endl;
    return 0;
}