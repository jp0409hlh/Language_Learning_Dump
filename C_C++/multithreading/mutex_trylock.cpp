#include <iostream>
#include <thread>
#include <mutex>

int counter = 0;
std::mutex mtx;

void increase(){
    for(int i=0;i<1000000;i++){
        if(mtx.try_lock()){
            ++counter;
            mtx.unlock();
        }
    }
}

int main(){
    std::thread t1(increase);
    std::thread t2(increase);

    t1.join();
    t2.join();

    std::cout << "counter = " << counter << std::endl;
    // counter will not be 1000000, and the ans will not be consistant
    return 0;
}