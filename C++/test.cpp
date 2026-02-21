#include <iostream>
using namespace std;



char board[3][3] = {

    {' ',' ',' '},
    {' ',' ',' '},
    {' ',' ',' '},
    for (int i=0;i<3;i++)
    {
        for (int j=0;j<3;j++)
        cout<< board[i][j]<<" ";
    }
   cout<< endl;
};
int main()
{
    Printboard();
    system("pause");
return 0;
} 