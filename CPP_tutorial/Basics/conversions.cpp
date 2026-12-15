#include <iostream>
using namespace std;

int main()
{
    int sum = 7;
    int count = 2;
    double wrong = sum/count;
    double right = static_cast<double>(sum) / count;

    cout << "This value doesn't print the decimals: "<<wrong;
    cout << endl;
    cout << "This prints the right answer with the decimals digits as well: "<<right;

    return 0;
}