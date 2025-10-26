#include <iostream>
#include <conio.h>
using namespace std;

int main ()
{
    int mimo[10]={32,4,5,12,5,54,6,23,3,5};
    int n,i;
    cout<<"Enter the number to be searched : "<<endl;
    cin>>n;

    for(i=0;i<10;i++)
    {
        if (n==mimo[i])
        {

           cout<<n<<" was found in index "<<i<<" of the array. "<<endl;

        }

        if (n!=mimo[i])
        {
          cout<<n<<" was not found in index"<<i<<" in the array. "<<endl;
        }

    }

    getch;
}
