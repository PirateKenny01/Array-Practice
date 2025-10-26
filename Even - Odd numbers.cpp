#include<iostream>
#include<conio.h>
using namespace std;

int main()
{
    int a[10],i,even=0,odd=0;
     for(int i=0;i<=9;i++)
     {
         cout<<"Value "<<i+1<<" =";
         cin>>a[i];
     }
    cout<<"\nEven numbers:";
    for(i=0;i<=9;i++)
    {
        if(i%2==0)
        {
            cout<<"\n"<<i;
            even++;
        }
    }
    cout<<"\nOdd numbers:";
    for(i=1;i<=9;i++)
    {
        if(i%2==1)
        {
            cout<<"\n"<<i;
            odd++;
        }
    }
    cout<<"\nTotal even numbers:"<<even;
    cout<<"\nTotal odd numbers:"<<odd;
    getch;
}
