#include <iostream>
using namespace std;

bool isPrime(long long n) {
    if (n <= 1) return false;
    if (n == 2 || n == 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;

    // Check odd factors of form 6k - 1 and 6k + 1 up to sqrt(n)
    for (long long i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    long long n;
    cout << "Enter a number: ";
    if (!(cin >> n)) return 1;

    cout << n << (isPrime(n) ? " is prime.\n" : " is not prime.\n");
    return 0;
}