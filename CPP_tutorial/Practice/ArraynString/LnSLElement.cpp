#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1,21,9,12,14};
    int max = 0;
    int smax = 0;
    for(int i=0; i<sizeof(arr)/sizeof(arr[0]); i++) {
        if(arr[i]>max) {
            smax = max;
            max = arr[i];
        }
        else if(arr[i]>smax && arr[i]<max) {
            smax = arr[i];
        }
    }
    cout <<"Maximum number is: "<<max<<"\n";
    cout <<"Second Largest number is: "<<smax<<"\n";
    return 0;
}