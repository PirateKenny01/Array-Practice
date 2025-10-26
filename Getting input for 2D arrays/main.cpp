#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int numOfRows,numOfCols;
    int A[10][10],B[10][10];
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

    // getting input for B elements
    cout<<"\nEnter elements to the matrix : "<<endl;
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<"B["<<row<<"]["<<col<<"] = ";
            cin>>B[row][col];
        }
    }
    // output for B elements
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<B[row][col]<<" ";
        }
        cout<<endl;
    }

    getch;
}
