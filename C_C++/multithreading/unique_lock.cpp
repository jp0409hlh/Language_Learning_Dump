#include <iostream>
#include <thread>
#include <mutex>

std::mutex m1;
int buffer = 0;

// // EXAMPLE 1
// void task(const char* t_num, int loopFor){
//     std::unique_lock<std::mutex> lock(m1);
//     for(int i=0;i<loopFor;++i){
//         buffer++;
//         std::cout << t_num << buffer << std::endl;
//     }
// }

// int main(){
//     std::thread t1(task, "T0 ", 10);
//     std::thread t2(task, "T1 ", 10);

//     t1.join();
//     t2.join();
//     return 0;
// }


// EXAMPLE 2
void task(const char* t_num, int loopFor){
    std::unique_lock<std::mutex> lock(m1, std::defer_lock); // Does not lock m1 because defer_lock
    lock.lock(); // But we need to explicitly tell to lock whenever we want to lock the mutex m1
    for(int i=0;i<loopFor;++i){
        buffer++;
        std::cout << t_num << buffer << std::endl;
    }
}

int main(){
    std::thread t1(task, "T0 ", 10);
    std::thread t2(task, "T1 ", 10);

    t1.join();
    t2.join();
    return 0;
}