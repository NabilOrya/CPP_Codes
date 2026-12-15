#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"Enter the Number for Pyramid: ";
    cin>>n;
        for(int i=1; i<=n; i++) {
            for(int j=(n-i); j>=1; j--) {
                cout << " ";
            }
            for(int k=1; k<=(2*i-1); k++){
                cout <<"*";
            }
            cout<<"\n";
        }
    return 0;
}

// #include <iostream>
// using namespace std;

// int main() {
//     int n;
//     cout << "Enter the height of the tree: ";
//     if (!(cin >> n) || n <= 0) {
//         return 1;
//     }

//     // 1. Tree canopy (centered odd-width star layers)
//     for (int i = 1; i <= n; i++) {
//         for (int j = n - i; j >= 1; j--) {
//             cout << " ";
//         }
//         for (int k = 1; k <= (2 * i - 1); k++) {
//             cout << "*";
//         }
//         cout << "\n";
//     }

//     // 2. Tree trunk (centered below the pyramid peak)
//     int trunkWidth = (n >= 5) ? 3 : 1;
//     int trunkHeight = (n >= 4) ? 2 : 1;
//     int trunkSpaces = n - (trunkWidth / 2) - 1;

//     for (int row = 0; row < trunkHeight; row++) {
//         for (int s = 0; s < trunkSpaces; s++) {
//             cout << " ";
//         }
//         for (int w = 0; w < trunkWidth; w++) {
//             cout << "|";
//         }
//         cout << "\n";
//     }

//     return 0;
// }