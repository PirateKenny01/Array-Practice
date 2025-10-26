#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int row,col,numOfRows, numOfCols;
    cout << "Enter the number of rows and cols : ";
    cin >> numOfRows >> numOfCols;

    int A[10][10], transpose[10][10];

    // Taking input for matrix A
    cout << "Enter elements for the matrix : " << endl;
    for (int row = 0; row < numOfRows; row++)
    {
        for (int col = 0; col < numOfCols; col++)
        {
            cout << "A[" << row << "][" << col << "] = ";
            cin >> A[row][col];
        }
    }

    // Displaying matrix A
    cout << "\n Matrix A = \n";
    for (int row = 0; row < numOfRows; row++)
    {
        cout << "\t";
        for (int col = 0; col < numOfCols; col++)
        {
            cout << A[row][col] << " ";
        }
        cout << endl;
    }

    // Transpose operation
    for (int row = 0; row < numOfCols; row++)
    {
        for (int col = 0; col < numOfRows; col++)
        {
            transpose[row][col] = A[col][row];
        }
    }

    // Displaying transpose matrix
    cout << "\n Transpose matrix is = \n";
    for (int row = 0; row < numOfCols; row++)
    {
        cout << "\t";
        for (int col = 0; col < numOfRows; col++)
        {
            cout << transpose[row][col] << " ";
        }
        cout << endl;
    }
    getch();

}
