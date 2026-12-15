#include <iostream>
using namespace std;

class Car {
    public:
    int speed = 0;

    void accelerate(int amnt) {
        speed += amnt;
    }
};

int main() {
    Car myCar;
    myCar.accelerate(30);
    myCar.accelerate(20);
    cout << myCar.speed;
    return 0;
}