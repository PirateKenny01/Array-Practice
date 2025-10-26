#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    int a[20]={3,2,1,8,11};
    int pos,num,i;
    cout<<"Enter the position and no : ";
    cin>>pos;
    cin>>num;
    cout<<endl;

    for(i=4;i>=pos;i--)
        a[i+1]=a[i];
        a[pos]=num;
        cout<<"New Array : ";

        for(i=0;i<6;i=i+1)
            cout<<a[i];

        getch;


}
