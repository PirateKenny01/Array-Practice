#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    int numOfRows,numOfCols;
    int A[10][10];
    cout<<"Enter the number of rows and cols : ";
    cin>>numOfRows;
    cin>>numOfCols;

    // getting input for A elements
    cout<<"Enter elements to the matrix : "<<endl;
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<"A["<<row<<"]["<<col<<"] = ";
            cin>>A[row][col];
        }
    }

     //output for the A elements
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<A[row][col]<<" ";
        }
        cout<<endl;
    }

    // Boundary Elements of Matrix operation
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            if( (row==0) ||(col==0) || (row==numOfRows-1) || (col==numOfCols-1) )
            {
                cout<<A[row][col]<<" ";
            }
            else
            {
                cout<<"  ";
            }
        }
        cout<<"\n";
    }

    getch;
}
