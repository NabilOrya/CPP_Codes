#include <iostream>
#include <string>
using namespace std;

int main() {
  string cars[4] = {"Volvo", "BMW", "Ford", "Mazda"};
  int myNumbers[5] = {10,20,30,40,50};
  cars[0] = "Opel";
  cout << cars[0] << "\n\n";

 /*
 for(int i=0; i<5; i++){
  cout<<cars[i]<<"\n";
 }
 */ 

  for(int i=0; i<5; i++){
    cout<<myNumbers[i] << "\n";
  }
  return 0;
}
