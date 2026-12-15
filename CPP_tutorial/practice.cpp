#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter the number: ";
    if (!(cin >> n)) {
        cout << "Invalid or out-of-range input!\n";
        return 1;
    }

    if(n%2==0) {
        cout << "Even!!\n";
    }
    else {
        cout << "Odd!!\n";
    }

    return 0;
}