#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int A[10][10],B[10][10],result[10][10];
    int r1,r2,c1,c2;
    int i,j,k;
    int sum=0;
    //first enter the elements for entering the while loop.
    cout<<"Enter rows and column for first matrix : ";
    cin>>r1;
    cin>>c1;

    cout<<"Enter rows and column for second matrix : ";
    cin>>r2;
    cin>>c2;

    //condition check for next step (taking input for A and B elements )
    while(c1!=r2)
    {
        cout<<"Error!column of first matrix is nor equal to row second matrix.";
        cout<<"\nEnter rows and column for first matrix : ";
        cin>>r1;
        cin>>c1;

        cout<<"Enter rows and column for second matrix : ";
        cin>>r2;
        cin>>c2;
    }

    // taking input for the A elements
    cout<<"Enter elements to the matrix : "<<endl;
    for(int row=0;row<r1;row++)
    {
        for(int col=0;col<c1;col++)
        {
            cout<<"A["<<row<<"]["<<col<<"] = ";
            cin>>A[row][col];
        }
    }
    //taking input for the B elements
    cout<<"\nEnter elements to the matrix : "<<endl;
    for(int row=0;row<r2;row++)
    {
        for(int col=0;col<c2;col++)
        {
            cout<<"B["<<row<<"]["<<col<<"] = ";
            cin>>B[row][col];
        }
    }

    //multiplying matrix operation
    for(i=0;i<r1;i++)
    {
        for(j=0;j<c2;j++)
        {
            for(k=0;k<c1;k++)
            {
                sum=sum+A[i][k]*B[k][j];
            }
            result[i][j]=sum;
            sum=0;
        }
    }

    // A output
    cout<<"A = ";
    for(int row=0;row<r1;row++)
    {
        cout<<"\t";
        for(int col=0;col<c1;col++)
        {
            cout<<A[row][col]<<" ";
        }
         cout<<endl;
    }
    cout<<endl;

    // B output
    cout<<"B = ";
    for(int row=0;row<r2;row++)
    {
        cout<<"\t";
        for(int col=0;col<c2;col++)
        {
            cout<<B[row][col]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;

    // result output
    cout<<"Result = \n";
    for(int row=0;row<r1;row++)
    {
        cout<<"\t";
        for(int col=0;col<c2;col++)
        {
            cout<<result[row][col]<<"  ";
        }
        cout<<endl;
    }
    getch;
}


