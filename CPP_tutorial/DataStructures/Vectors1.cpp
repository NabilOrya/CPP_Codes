#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    vector<string> cars = {"Volvo", "BMW", "Mazda", "Honda"};

    while (!cars.empty()) {
        string car = cars.back();
        cars.pop_back();
        cout << car << " Popped out...\n";
    }

    cout << "The vector is empty now!\n";
    return 0;
}