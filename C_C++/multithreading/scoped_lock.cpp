#include <iostream>
#include <thread>
#include <mutex>

// global mutex
std::mutex g_mutex1;
std::mutex g_mutex2;

void processData(int id){
    // Acquire locks on g_mutex and g_mutex2 simultaneouesly
    std::scoped_lock(g_mutex1, g_mutex2);
    // CRITICAL SECTION
    std::cout << "Thread " << id <<
    ": Processing data with g_mutex1 and g_mutex2" << std::endl;
    // Do stuff here
}

int main(){
    constexpr int numThreads = 25;
    std::thread threads[numThreads];
    // Create threads
    for(int i=0;i<numThreads;i++){
        threads[i] = std::thread(processData, i);
    }

    // join threads
    for(int i=0;i < numThreads ; i++){
        threads[i].join();
    }
    return 0;
}