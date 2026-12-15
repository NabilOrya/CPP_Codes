#include <iostream>
using namespace std;

int sum(int k) {
    if(k>0) {
        return k + sum(k-1);
    }
    else {
        return 0;
    }
}

void countdown(int n) {
    if(n > 0) {
        cout << n << " ";
        countdown(n-1);
    }
}

int main() {
    int result = sum(10);
    cout << result <<"\n\n";
    countdown(10);
    return 0;
}