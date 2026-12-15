#include <iostream>
#include <string>
using namespace std;

int main() {
  // Create an array of strings
  string cars[5] = {"Volvo", "BMW", "Ford", "Mazda", "Tesla"};
  
  int getarraylength = sizeof(cars)/sizeof(cars[0]);
  cout << getarraylength << "\n";

  // Loop through strings
  for (string car : cars) {
    cout << car << "\n";
  }
  return 0;
}
