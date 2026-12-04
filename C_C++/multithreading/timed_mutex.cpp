#include <iostream>
#include <thread>
#include <mutex>
#include <chrono>

int myAmount = 0;
std::timed_mutex mtx;

// try_lock_for()
// void inc(int i){
//     if(mtx.try_lock_for(std::chrono::seconds(1))){ // a thread will wait for 1 second to see if its enterable
//         ++myAmount;
//         std::this_thread::sleep_for(std::chrono::seconds(5));
//         std::cout << "Thread" << i << "Entered" << std::endl;
//         mtx.unlock();
//     }else{
//         std::cout << "Thread " << i << "Couldnt" << std::endl;
//     }
// }

// try_lock_until
void inc(int i){
    auto now = std::chrono::steady_clock::now();
    if(mtx.try_lock_until(now + std::chrono::seconds(1))){ // a thread will wait for 1 second to see if its enterable
        ++myAmount;
        std::this_thread::sleep_for(std::chrono::seconds(5));
        std::cout << "Thread" << i << "Entered" << std::endl;
        mtx.unlock();
    }else{
        std::cout << "Thread " << i << "Couldnt" << std::endl;
    }
}

int main(){
    std::thread t1(inc,1);
    std::thread t2(inc,2);

    t1.join();
    t2.join();

    return 0;
}