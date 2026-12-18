#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    // checking if stack is empty or not
    if(s.empty()){
        cout << "Stack is empty" << endl;
    } else{
        cout << "Stack is not empty" << endl;
    }
    // insert
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    // traverse
    stack<int> temp = s;
    while(!temp.empty()){
        cout << temp.top() << " ";
        temp.pop();
    }
    cout << endl;
    // top element of the stack
    cout << "Top element: " << s.top() << endl;
    // size
    cout << "Size of stack: " << s.size() << endl;
    // pop or remove
    if(!s.empty()){
        cout << "Popped element: " << s.top() << endl;
        s.pop();
    }
    cout << "Size of stack after pop: " << s.size() << endl;
    return 0;
}