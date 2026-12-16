// #include <iostream>
// using namespace std;

// int add(int a, int b) {
//     int result = a + b;
//     return result;
// }

// int main() {
//     int x = 10;
//     int y = 20;

//     int total = add(x, y);

//     cout << total << endl;

//     return 0;
// }


// #include <iostream>
// using namespace std;

// int main() {
//     int age = 22;
//     double salary = 45000.50;
//     char grade = 'A';

//     int numbers[3] = {10, 20, 30};

//     std::cout << age << std::endl;
//     return 0;
// }


// debugging functions- backtrace
// #include <iostream>
// using namespace std;

// void functionC() {
//     int x = 10;
//     cout << x << endl;
// }

// void functionB() {
//     functionC();
// }

// void functionA() {
//     functionB();
// }

// int main() {
//     functionA();
//     return 0;
// }


// pointers
// #include <iostream>
// using namespace std;

// int main() {
//     int x = 100;
//     int* ptr = &x;

//     cout << *ptr << endl;

//     return 0;
// }


// segmentation fault
// #include <iostream>
// using namespace std;

// int main() {
//     int* ptr = nullptr;

//     if (ptr != nullptr) {
//         cout << *ptr << endl;
//     }

//     return 0;
// }


// conditional breakpoints
// #include <iostream>
// using namespace std;

// int main() {
//     for (int i = 0; i < 100; i++) {
//         cout << i << endl;
//     }

//     return 0;
// }


// watchpoints
// #include <iostream>
// using namespace std;

// int main() {
//     int score = 10;

//     score = 20;
//     score = 30;
//     score = 40;

//     cout << score << endl;

//     return 0;
// }



// array buffer overflow
// #include <iostream>
// using namespace std;

// int main() {
//     int arr[3] = {10, 20, 30};

//     arr[5] = 100;

//     cout << arr[0] << endl;

//     return 0;
// }



// memory leaks
// #include <iostream>
// using namespace std;

// int main() {
//     int* ptr = new int(100);

//     cout << *ptr << endl;

//     delete ptr;
//     ptr = nullptr;

//     return 0;
// }



// classes and objects
// #include <iostream>
// using namespace std;
// class Student {
// public:
//     int marks;

//     Student(int m) {
//         marks = m;
//     }

//     void display() {
//         cout << marks << endl;
//     }
// };
// int main() {
//     Student s(85);

//     s.display();

//     return 0;
// }



// multithreading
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