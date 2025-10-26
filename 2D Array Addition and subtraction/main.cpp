#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int numOfRows,numOfCols;
    int A[10][10],B[10][10],C[10][10],D[10][10],E[10][10];
    cout<<"Enter the number of rows and cols : ";
    cin>>numOfRows;
    cin>>numOfCols;
    // input the A elements
    cout<<"Enter elements to the matrix : "<<endl;
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<"A["<<row<<"]["<<col<<"] = ";
            cin>>A[row][col];
        }
    }
    // input the B elements
    cout<<"\nEnter elements to the matrix : "<<endl;
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<"B["<<row<<"]["<<col<<"] = ";
            cin>>B[row][col];
        }
    }

    // input the C elements
    cout<<"\nEnter elements to the matrix : "<<endl;
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<"C["<<row<<"]["<<col<<"] = ";
            cin>>C[row][col];
        }
    }

    // input the D elements
    cout<<"\nEnter elements to the matrix : "<<endl;
    for(int row=0;row<numOfRows;row++)
    {
        for(int col=0;col<numOfCols;col++)
        {
            cout<<"D["<<row<<"]["<<col<<"] = ";
            cin>>D[row][col];
        }
    }

    // A output
    cout<<"A = ";
    for(int row=0;row<numOfRows;row++)
    {
        cout<<"\t";
        for(int col=0;col<numOfCols;col++)
        {
            cout<<A[row][col]<<" ";
        }
         cout<<endl;
    }

    // B output
    cout<<"B = ";
    for(int row=0;row<numOfRows;row++)
    {
        cout<<"\t";
        for(int col=0;col<numOfCols;col++)
        {
            cout<<B[row][col]<<" ";
        }
        cout<<endl;
    }

     // C output
    cout<<"C = ";
    for(int row=0;row<numOfRows;row++)
    {
        cout<<"\t";
        for(int col=0;col<numOfCols;col++)
        {
            cout<<C[row][col]<<" ";
        }
        cout<<endl;
    }

     // D output
    cout<<"D = ";
    for(int row=0;row<numOfRows;row++)
    {
        cout<<"\t";
        for(int col=0;col<numOfCols;col++)
        {
            cout<<D[row][col]<<" ";
        }
        cout<<endl;
    }

    // Addition operation
    cout<<"\nA+B+C+D = ";
    for(int row=0;row<numOfRows;row++)
    {

        for(int col=0;col<numOfCols;col++)
        {
            E[row][col] = A[row][col] + B[row][col] + C[row][col] + D[row][col];
        }

    }
    for(int row=0;row<numOfRows;row++)
    {
        cout<<"\t";
        for(int col=0;col<numOfCols;col++)
        {
            cout<<" "<<E[row][col];

        }
        cout<<endl;
    }


    getch;
}
