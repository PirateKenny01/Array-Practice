#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int A[3][3],sum=0;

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

    //Sum of diagonal elements
    cout<<"The Diagonal elements are = ";
    for(int row=0;row<3;row++)
    {
        for(int col=0;col<3;col++)
        {
            if(row==col)
            {
                cout<<A[row][col];
                sum=sum+A[row][col];
            }

        }
    }
    cout<<"\nSum of diagonal elements = "<<sum;

    getch;
}

