#include <iostream>
using namespace std;

int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 10, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    int target;
    cout << "Enter the value to search: ";
    cin >> target;

    int low = 0; 
    int high = n - 1;
    int pos = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            pos = mid;
            break;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (pos == -1) cout << "Value not found." << endl;
    else cout << "Value found at position: " << pos << endl;

    return 0;
}