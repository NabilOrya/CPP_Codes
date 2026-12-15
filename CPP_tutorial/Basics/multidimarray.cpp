#include <iostream>
#include <string>
using namespace std;

int main()
{
    string letters[4][2][4] = {
        {
            {"A", "B", "C", "D"},
            {"E", "F", "G", "H"}
        },
        {
            {"I", "J", "K", "L"},
            {"M", "N", "O", "P"}
        },
        {
            {"Q", "R", "S", "T"},
            {"U", "V", "W", "X"}
        },
        {
            {"Y", "Z"}
        }
    }; 

    for(int i=0; i<4; i++){
        for(int j=0; j<2; j++){
            for(int k=0; k<4; k++){
                if(!letters[i][j][k].empty()){
                    cout<<letters[i][j][k]<<"\n";
                }
            }
        }
    }

    return 0;
}