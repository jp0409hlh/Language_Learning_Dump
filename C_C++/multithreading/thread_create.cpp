#include <iostream>
#include <thread>

// 1. function pointer
// void func(int x){
//     while(x-->0){
//         std::cout << x << std::endl;
//     }
// }
// int main(){
//     std::thread t1(func, 10);
//     std::thread t2(func, 20);
//     t1.join();
//     t2.join();
//     return 0;
// }

// 2. lambda
// int main(){
//     std::thread t1([](int x){
//         while(x-- > 0){
//             std::cout << x << std::endl;
//         }},10);
//     t1.join();
//     return 0;
// }

// 3. Functor
// class Base{
// public:
//     void operator()(int x){
//         while(x-->0){
//             std::cout << x << std::endl;
//         }
//     }
// };
// int main(){
//     std::thread t1((Base()), 10);
//     t1.join();
//     return 0;
// }

// 4. non-static member function
class Base{
public:
    void run(int x){
        while(x-->0){
            std::cout << x << std::endl;
        }
    }
};
int main(){
    Base MyObj;
    std::thread t1(&Base::run, &MyObj, 10);
    t1.join();
    return 0;
}