
#include <iostream> 
#include <thread> 
#include <semaphore> // Requires C++20 
#include <chrono> 
// TODO: Initialize a counting_semaphore with a value of 2 
std::counting_semaphore<2> printer_pool(2); 
void usePrinter(int id) { 
std::cout << "Thread " << id << " is waiting for a printer...\n"; 
// TODO: Acquire the semaphore 
std::cout << "Thread " << id << " is PRINTING.\n"; 
std::this_thread::sleep_for(std::chrono::seconds(2)); // Simulate work 
// TODO: Release the semaphore 
std::cout << "Thread " << id << " finished and left the printer room.\n"; 
} 
int main() { 
std::thread threads[5]; 
for (int i = 0; i < 5; ++i) threads[i] = std::thread(usePrinter, i); 
for (auto& th : threads) th.join(); 
return 0; 
} 