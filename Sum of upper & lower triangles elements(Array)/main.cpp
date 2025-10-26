#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int A[3][3],upperSum=0,lowerSum=0;

    // taking the input of the A elements
    cout<<"Enter elements to the matrix : "<<endl;
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            cout<<"B["<<row<<"]["<<col<<"] = ";
            cin>>A[row][col];
        }
    }

    // A output
    cout<<"A = ";
    for(int row=0;row<3;row++)
    {
        cout<<"\t";
        for(int col=0;col<3;col++)
        {
            cout<<A[row][col]<<" ";
        }
         cout<<endl;
    }

    //Sum of upper & lower triangles elements
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            if(row<col)
            {
                upperSum=upperSum+A[row][col];
            }
            if(row>col)
            {
                lowerSum=lowerSum+A[row][col];
            }
        }
    }
    cout<<"\nSum of upper triangle = "<<upperSum;
    cout<<"\nSum of lower triangle = "<<lowerSum;

    getch;
}

