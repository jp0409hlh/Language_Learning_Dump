#include <iostream>
#include <thread>
#include <mutex>
#include <semaphore>

// global bin-semaphore instances, object counts are set to zero
// objects are in non-signal state
std::counting_semaphore