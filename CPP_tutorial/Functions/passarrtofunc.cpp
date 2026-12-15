#include <iostream>
using namespace std;

void myfunction (int arr[5]) {
    for(int i = 0; i<5; i++) {
        cout << "Element " << (i + 1) << ": "<< arr[i] <<"\n";
    }
}

int main() {
    int arr[5] = {1,3,4,5,6};
    myfunction(arr);
    return 0;
}

