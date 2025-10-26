#include <iostream>
#include <conio.h>
using namespace std;

int main()

{
    const int sizeA = 5; // Size of array A
    const int sizeB = 7; // Size of array B

    int A[sizeA] = {1, 3, 5, 7, 9};
    int B[sizeB] = {2, 4, 6, 8, 9, 10, 12};

    int commonElements[sizeA + sizeB]; // Maximum possible common elements

    int count = 0; // Count of common elements

    for (int i = 0; i < sizeA; ++i)
    {
        for (int j = 0; j < sizeB; ++j)
        {
            if (A[i] == B[j])
            {
                commonElements[count++] = A[i];
                break;
            }
        }
    }

    if (count == 0)
    {
        cout << "No common element!" << endl;
    }
    else
    {
        cout << "Common element(s): ";
        for (int i = 0; i < count; ++i)
        {
            cout << commonElements[i] << " ";
        }
        cout << endl;
    }
    getch;

}

