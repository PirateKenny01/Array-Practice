#include <iostream>
#include<conio.h>
using namespace std;

int main()
{
    int a[11]={6,4,2,1,9,8,3,5,12,10,11},i,ptr,temp;

    for(i=1;i<11;i=i+1)
    {
        temp=a[i];
        ptr=i-1;

        while(temp<a[ptr]  &&  ptr!=-1) // you also can put ptr>=0
        {
            a[ptr+1]=a[ptr];
            ptr--; // you also can put ptr = ptr-1;
        }
        a[ptr+1]=temp;
    }
    for(i=0;i<11;i=i+1)
    {
        cout<<a[i]<<" ";
    }
    getch;
}

