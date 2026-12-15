#include <iostream>
using namespace std;

int main() {
    int arr[9] = {1, 1, 2, 2, 2, 3, 4, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int k = 1;                       // length of the unique part
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[k - 1]) {
            arr[k] = arr[i];
            k++;
        }
    }

    for (int i = 0; i < k; i++) cout << arr[i] << " ";
    cout << endl;                    // prints: 1 2 3 4 5

    return 0;
}