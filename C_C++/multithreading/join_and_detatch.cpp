#include <iostream>
#include <chrono>
#include <thread>

// join
// // This thread takes 3 seconds
// void func(int x){
//     while(x-->0){
//         std::cout << x << std::endl;
//     }
//     std::cout << "Hello world" << std::endl;
//     std::this_thread::sleep_for(std::chrono::seconds(3));
// }

// int main(){
//     std::thread t1(func, 20);
//     std::cout << "Hi Im main" << std::endl;
//     t1.join(); // Calling this will cause the program to wait for the thread to be completed
//     std::cout << "main after" << std::endl;
//     // this will execute after t1 is finished (which is 3 seconds)
//     return 0;
// }


// detatch
// This thread takes 3 seconds
void func(int x){
    while(x-->0){
        std::cout << x << std::endl;
    }
    std::cout << "Hello world" << std::endl;
    std::this_thread::sleep_for(std::chrono::seconds(3));
}

int main(){
    std::thread t1(func, 20);
    std::cout << "Hi Im main" << std::endl;
    t1.detach();
    std::cout << "main after" << std::endl;
    return 0;
}