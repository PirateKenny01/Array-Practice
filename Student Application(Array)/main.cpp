#include <iostream>
#include <conio.h>

using namespace std;

int main()
{
    int n,sum=0;
    cout<<"All Student Marks is "<<"=";
    cin>>n;

    int Student [n];
    for(int i=0;i<n;i++)
    {
        cout<<"Mark for Student "<<"("<<i+1<<")"<<" =";
        cin>>Student[i];
        sum=sum+Student[i];
    }

    cout<<"Total Student Marks : "<<sum<<endl;

    float avg=(float)sum/n;
    cout<<"Average Student Marks : "<<avg<<endl;

    int max=Student[0];
    int min=Student[0];
    for(int i=1;i<n;i++)
    {
        if(max<Student[i])
        {
            max=Student[i];
        }
        if(min>Student[i])
        {
            min=Student[i];
        }
    }
    cout<<"Maximum num is "<<max<<endl;
    cout<<"Minimum num is "<<min<<endl;

    getch;
}
