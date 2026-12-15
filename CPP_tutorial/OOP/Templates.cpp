#include <iostream>
using namespace std;

template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    cout << add<int>(5,2) <<"\n";
    cout << add<double>(1.3,2.9)<<"\n";
    return 0;
}