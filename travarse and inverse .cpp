#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
     int a[10],i;
     for(int i=0;i<=9;i++)
     {
         cout<<"Value "<<i+1<<" =";
         cin>>a[i];
     }


     cout<<"Traverse Values are : "<<" ";
     for(int i=0;i<10;i++)
     {
         cout<<a[i]<<" ";
     }
     cout<<endl;


     cout<<"Reverse values are : "  ;

     for(int i=9;i>=0;--i)
     {
        cout<<a[i]<< " ";
     }

    getch;

}



