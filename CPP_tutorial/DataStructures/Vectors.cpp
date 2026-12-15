//A vector is a resizable array
//Both vectors and arrays are data structures to store multiple elements of same data type

#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {

    vector<string> cars = {"Volvo", "BMW", "Mazda"};
    cars.pop_back();
    cout << cars.capacity() <<"\n";
    cout << cars.size() <<"\n";

    for (int i=0; i<cars.size(); i++) {
        cout << cars[i] <<"\n";
    }
    return 0;
}