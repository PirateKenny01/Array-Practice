#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int position;
    int k=-1;
    int Value;
    int i;
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];  // declaring an array of size n

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; ++i)
    {
        cout << "Element " << i + 1 << ": ";
        cin >> arr[i];  // taking input for each element
    }

    for(i=0;i<5;i=i+1)
    {
       if(Value==a[i])
       {
          position=i+1;
          k=0;
          break;
       }
    }

    if(k==0)
    {
        cout<<"Number Available in position "<<position<<endl;
    }
    else
    {
        cout<<"Number not Available in the position \n";
    }

    getch;
}
