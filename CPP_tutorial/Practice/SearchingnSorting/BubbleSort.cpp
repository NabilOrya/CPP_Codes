#include <iostream>
using namespace std;

int main() {
    int arr[6] = {64, 25, 12, 22, 11, 90};
    int n = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < n - 1; i++) {
        bool swapped = false;
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }
        if (!swapped) break;    // already sorted, stop early
    }

    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
    cout<<endl;

    return 0;
}