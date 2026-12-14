// unique pointer
// #include<iostream>
// #include<memory>
// using namespace std;

// int main(){
//     // unique pointer
//     unique_ptr<int> ptr1 = make_unique<int>(10); // now ptr1 becomes null
//     // unique_ptr<int> ptr = ptr1; // this will give error because unique pointer cannot be copied
//     unique_ptr<int> ptr2 = move(ptr1);
//     cout<< "Value of ptr2:"<< *ptr2<< endl;
//     return 0;
// }

// shared pointer with class 
// #include<iostream>
// #include<memory>
// using namespace std;

// class MyClass{
//     public:
//         MyClass(){
//             cout<< "Constructor called"<< endl;
//         }
//         ~MyClass(){
//             cout<< "Destructor called"<< endl;
//         }
// };

// int main(){
//     shared_ptr<MyClass> ptr1 = make_shared<MyClass>();
//     cout<< "Reference count: "<< ptr1.use_count()<< endl;
//     {
//         shared_ptr<MyClass> ptr2 = ptr1; // this is allowed with shared pointers
//         cout<< "Reference count: "<< ptr1.use_count()<< endl;
//     }
//     cout<< "Reference count: "<< ptr1.use_count()<< endl;
// }


// weak pointer
#include<iostream>
#include<memory>
using namespace std;

int main(){
    shared_ptr<int> ptr1 = make_shared<int>(10);
    weak_ptr<int> ptr2 = ptr1;
    cout<< "Reference count: "<< ptr2.use_count()<< endl;
    return 0;
}