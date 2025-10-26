#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    const int SIZE = 20;
    int a[SIZE], frequency[SIZE] = {0};

    cout << "Enter " << SIZE << " elements:" << endl;
    for (int i = 0; i < SIZE; i++)
    {
        cout<<"Element ["<<i+1<<"] =";
        cin >> a[i];
        frequency[a[i]]++;
    }

    cout << "Element   Frequency" << endl;
    for (int i = 0; i < SIZE; i++)
    {
        if (frequency[i] != 0)
            cout << i << "         " << frequency[i] << endl;
    }

    getch;
}

