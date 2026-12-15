#include <iostream>
using namespace std;


int main()
{
    int ages[8] = {34,21,22,32,14,28,20,12};

    float avg, sum = 0;
    int length = sizeof(ages)/sizeof(ages[0]);
    
    int lowage = ages[0];

    for(int age : ages) {
        if(lowage > age) {
            lowage = age;
        }
    }

    /*for(int age : ages) {
        sum += age;
    }

    avg = sum/length;

    cout << "The avg of ages is: "<<avg;
    */
   cout << "This is the age: "<<lowage;
   return 0;
}