#include <iostream>
#include <thread>
#include <mutex>
#include <condition_variable>

std::condition_variable cv;
std::mutex mtx;
int balance = 0;

void addMoney(int money){
    std::lock_guard<std::mutex> lg(mtx);
    balance += money;
    std::cout << "Money added! Current balance: " << balance << std::endl;
    cv.notify_one();
}

void withdrawMoney(int money){
    std::unique_lock<std::mutex> ul(mtx);
    cv.wait(ul, []{return (balance!=0)? true : false;});
    if(balance >=money){
        balance -= money;
        std::cout << "Amount Deducted: " << money << std::endl;
    }else{
        std::cout << "Amount cant be deducted, current balance is less than " << money << std::endl;
    }
    std::cout << "Current balance is : " << balance << std::endl;
}

int main(){
    std::thread t1(withdrawMoney, 400); // try with larger number
    std::thread t2(addMoney, 500);
    t1.join();
    t2.join();
    return 0;
}