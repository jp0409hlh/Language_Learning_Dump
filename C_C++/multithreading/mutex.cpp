#include <iostream>
#include <thread>
#include <mutex>

int myAmount = 0; // shared memory section
std::mutex m;

void addMoney(){
    m.lock();
    ++myAmount; // critical region
    m.unlock();
}

int main(){
    std::thread t1(addMoney);
    std::thread t2(addMoney);

    t1.join();
    t2.join();

    std::cout << myAmount << std::endl;
    return 0;
}