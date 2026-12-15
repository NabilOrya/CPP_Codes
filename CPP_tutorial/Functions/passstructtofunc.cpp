#include <iostream>
#include <string>
using namespace std;

struct Car {
    string brand;
    int year;
};

void myfunction(Car c) { //passing struct to function
    cout << "Brand: " << c.brand << ",\nYear: " << c.year << "\n";
}

void updateYear(Car &c) { //passing by reference
    c.year++;
}

int main() {
    Car myCar = {"Toyota", 2020};
    myfunction(myCar);
    updateYear(myCar);
    myfunction(myCar);
    return 0;
}