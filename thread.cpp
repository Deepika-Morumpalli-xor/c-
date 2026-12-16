// threads
// #include<iostream>
// #include<thread>
// using namespace std;

// void task(int n){
//     cout << "Worker thread: " << n << endl;
// };

// int main(){
//     thread t1(task,10);
//     thread t2(task,20);
//     cout << "Thread ID of t1: " << t1.get_id() << endl;
//     cout << "Thread ID of t2: " << t2.get_id() << endl;
//     if(t1.joinable()){
//         t1.join();
//     }
//     if(t2.joinable()){
//         t2.detach();
//     }
//     cout << "Main thread" << endl;
//     return 0;
// }



#include <iostream>
#include <thread>
using namespace std;

void worker(int id) {
    for (int i = 0; i < 3; i++) {
        cout << "Thread " << id << " iteration " << i << '\n';
    }
}

int main() {
    thread t1(worker, 1);
    thread t2(worker, 2);

    t1.join();
    t2.join();

    return 0;
}