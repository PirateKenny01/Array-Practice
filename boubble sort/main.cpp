#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
    int n;
    cout<<"The total number of array n  : ";
    cin>>n;

    int arr[n];
    for(int i=0;i<n;i++)
    {
        cout<<"Array ["<<i+1<<"] : ";
        cin>>arr[i];
    }

    int counter=1;
    while(counter<n)
    {
        for(int i=0;i<n-counter;i++)
        {
            if(arr[i]>arr[i+1])
            {
                int temp=arr[i];
                arr[i]=arr[i+1];
                arr[i+1]=temp;
            }
        }
        counter++;
    }

    cout<<"The Bubble Sort will be :";
    for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    getch;
}
