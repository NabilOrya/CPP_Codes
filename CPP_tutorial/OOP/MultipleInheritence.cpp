#include <iostream>
using namespace std;

class Camera {
    public:
    void takePhoto() {
        cout << "Taking a photo\n";
    }
};

class Phone {
    public:
    void call() {
        cout << "Calling... \n";
    }
};

class Smartphone : public Camera, public Phone {};

int main() {
    Smartphone ph;
    ph.call(); //From Phone
    ph.takePhoto(); //From Camera
    return 0;
}