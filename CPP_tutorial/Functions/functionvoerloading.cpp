#include <iostream>
using namespace std;

int plusfunc(int x, int y) {
    return x + y;
}

double plusfunc(double x, double y) {
    return x + y;
}

int main() {
    int result1 = plusfunc(3,5);
    double result2 = plusfunc(2.5,5.6);

    cout << "Sum of integers: " <<result1 << "\n";
    cout << "Sum of doubles: " <<result2 << "\n";
    return 0;
}