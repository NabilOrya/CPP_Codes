#include <iostream>
using namespace std;

int main() {
    int arr[9] = {4, 1, 4, 2, 1, 3, 2, 5, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    int k = 0;                       // length of the unique part
    for (int i = 0; i < n; i++) {
        bool duplicate = false;
        for (int j = 0; j < k; j++) {
            if (arr[i] == arr[j]) {
                duplicate = true;
                break;
            }
        }
        if (!duplicate) {
            arr[k] = arr[i];
            k++;
        }
    }

    for (int i = 0; i < k; i++) cout << arr[i] << " ";
    cout << endl;                    // prints: 4 1 2 3 5

    return 0;
}