#include <iostream>
#include <conio.h>
using namespace std;

int main()

{

    int N;
    cout<<"Enter numbers : ";
    cin>>N;
    int a[N],i,p=0,n=0,z=0;
    cout<<"Enter integer numbers \n";
    for(int i=0;i<N;i++)
    {
        cin>>a[i];
        if(a[i]>0)
        {
            p++;
        }
        else if(a[i]<0)
        {
            n++;
        }
        else
        {
            z++;
        }
    }
    cout<<"Positive no: "<<p<<endl;
    cout<<"Negative no: "<<n<<endl;
    cout<<"Zero no: "<<z<<endl;

    getch;
}
