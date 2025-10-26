#include<iostream>
#include<conio.h>
using namespace std;
int main()
{
   int k, i, n=6, mimo[10]={2, 3, 5, 6, 7, 8};
   mimo[n++]=9;

   for(i=0; i<n; i++)
   {
       cout<< mimo[i];
   }
   cout<<endl;

   for(i=n; i>0; i--)
   {
       mimo[i] = mimo[i-1];
   }
      mimo[0] = 1;n++;

   for(i=0; i<n; i++)
   {
       cout<< mimo[i];
   }
   cout<<endl;

   for(i=n; i>3; i--)
   {
       mimo[i] = mimo[i-6];
   }
       mimo[3] = 4;n++;

     for(i=0; i<n; i++)
     {
         cout<< mimo[i];
     }


  getch;
}
