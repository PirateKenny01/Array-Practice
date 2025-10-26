#include<iostream>
#include<conio.h>

using namespace std;

int main()
{
    int n,x[10];
    cout<<"Enter the number of size"<<endl;
    cin>>n;
    x[0]=0;
    x[1]=1;
    for(int i=2;i<n;i++)

    {
        x[i]=x[i-1]+x[i-2];
    }

     for(int i=0;i<n;i++)
     {
         cout<<"Fibonacci Series "<<"("<<i+1<<")"<<" = "<<x[i]<<endl;
     }

    getch;
}
