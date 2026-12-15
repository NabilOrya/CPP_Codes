#include <iostream>
using namespace std;

int main() {
  int countdown = 3;

  while (countdown > 0) {
    cout << countdown << "\n";
    countdown--;
  }

  cout << "Happy New Year!!\n";

  return 0;
}


/*
#include <iostream>
using namespace std;

int main() {
  int number;
  do {
    cout << "Enter a positive number: ";
    cin >> number;
  } while (number > 0);

  return 0;
}

*/
/*

#include <iostream>
using namespace std;

int main() {
  // A variable with some specific numbers
  int numbers = 2345;

  // A variable to store the reversed number
  int revNumbers = 0;

  // Reverse and reorder the numbers
  while (numbers) {
    // Get the last number of 'numbers' and add it to 'revNumbers'
    revNumbers = revNumbers * 10 + numbers % 10;
    // Remove the last number of 'numbers'
    numbers /= 10;
  }

  cout << "Reversed numbers: " << revNumbers << "\n";

  return 0;
}

*/