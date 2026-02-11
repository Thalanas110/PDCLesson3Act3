#include <iostream> 
#include <thread> 
#include <mutex> 
#include <vector> 

int counter = 0; 
std::mutex mtx; 

void increaseCounter() { 
    for (int i = 0; i < 10000; ++i) { 
    // locked mutex. Did this at 12am so yeah
    mtx.lock();

    counter++; 

    mtx.unlock();
    } 
} 

int main() { 
    std::thread t1(increaseCounter); 
    std::thread t2(increaseCounter); 

    t1.join(); 
    t2.join(); 

    std::cout << "Final Counter: " << counter << std::endl; 
    return 0; 
} 
