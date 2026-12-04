#include <iostream>
#include <thread>
#include <mutex>

std::recursive_mutex m1;
int buffer = 0; // shared memory

// recursion
// void recur(char c, int loop_for){
//     if(loop_for < 0) return;

//     m1.lock();
//     std::cout << "Thread ID " << c << " " << buffer++ << std::endl;
//     recur(c, --loop_for);
//     m1.unlock(); // <- IMPORTANT!!!
// }

// int main(){
//     std::thread t1(recur, '0', 10);
//     std::thread t2(recur, '1', 10);

//     t1.join();
//     t2.join();
//     return 0;
// }

