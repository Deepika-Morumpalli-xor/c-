#include<iostream>
#include<queue>
using namespace std;

int main(){
    // priority_queue<int> pq; // default is max heap
    priority_queue<int, vector<int>, greater<int>> pq; // min heap
    // checking if priority queue is empty or not
    if(pq.empty()){
        cout << "priority queue is empty" << endl;
    } else{
        cout << "priority queue is not empty" << endl;
    }
    // inserting elements
    pq.push(20);
    pq.push(30);
    pq.push(10);
    pq.push(40);
    // traverse
    // priority_queue<int> temp = pq; // for max heap
    priority_queue<int, vector<int>, greater<int>> temp = pq;
    while(!temp.empty()){
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
    // access 
    cout << "Top element: " << pq.top() << endl;
    // size
    cout << "Size of priority queue: " << pq.size() << endl;
    // delete 
    if(!pq.empty()){
        cout << "popped element: " << pq.top() << endl;
        pq.pop();
    }
    cout << "Size of priority queue after pop: " << pq.size() << endl;
    temp = pq;
    while(!temp.empty()){
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
    return 0;
}