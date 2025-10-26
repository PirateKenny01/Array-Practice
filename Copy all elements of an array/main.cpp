#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int array1[30],array2[30],n,i;
    cout<<"How many numbers : ";
    cin>>n;

    cout<<"Insert the elements of first array \n";
    for(i=0;i<n;i++)
    {
       cin>>array1[i];
    }

    for(i=0;i<n;i++)
    {
       array2[i]=array1[i];
    }
    cout<<"The final is  ";
    for(i=0;i<n;i++)
    {
        cout<<array2[i]<<" ";
    }

    getch;
}
