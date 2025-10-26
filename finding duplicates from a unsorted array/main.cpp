#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    int N ;
    cout<<"Enter the elements :";
    cin>>N;
    int a[N],i,j,flag=0;

        for(int i=0;i<N;i++)
        {
            cout<<"Element ["<<i+1<<"] =";
            cin>>a[i];
        }
        cout<<endl;
        //duplicates operation
        for(int i=0;i<N;i++)
        {
            for(int j=i+1;j<N;j++)
            {
                if(a[i]==a[j])
                    flag++;
            }
        }
        cout<<"Duplicates are :"<<flag;

    getch;
}
