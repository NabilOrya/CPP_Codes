#include <iostream>
using namespace std;

int main() {
    //we used 'new' to create memory and 'ptr' to access it
    int* ptr = new int; //create memory
    *ptr = 35; // Store a value
    cout << *ptr; //prints the value
    delete ptr; // Free the memory
    return 0;
}
//If we forget to delete memory;
/*The program still runs but may use more and more memory
over time. This is called memory leak, and it can slow
down or crash your program over time */