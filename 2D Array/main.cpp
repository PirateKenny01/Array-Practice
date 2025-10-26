#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int A[2][3]={{5,6,7},{15,16,17}};

    for(int row=0;row<2;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<A[row][col]<<" ";
        }
        cout<<endl;
    }

    getch;
}
