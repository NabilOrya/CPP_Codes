#include <iostream>
using namespace std;

class Vehicle
{
public:
    Vehicle() = default;
    ~Vehicle() = default;
    void honk() {
        cout << "Pam Pam!! \n";
    }
};

class Car : public Vehicle
{
public:
    Car() = default;
    ~Car() = default;
    void drive() {
        cout << "Driving... \n";
    }
};

class SportsCar : public Car
{
public:
    SportsCar() = default;
    ~SportsCar() = default;
    void turbo() {
        cout << "Turbo On!! \n";
    }
};

int main()
{
    SportsCar myCar;
    myCar.honk(); //From Vehicle
    myCar.drive();//From Car
    myCar.turbo();//From SportsCar
    return 0;
}
