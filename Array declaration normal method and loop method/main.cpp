#include <iostream>
#include <conio.h>
using namespace std;

int main()
{
//first method

    int marks[]={80,65,75,82,45};

    cout<<marks[0]<<" ";
    cout<<marks[1]<<" ";
    cout<<marks[2]<<" ";
    cout<<marks[3]<<" ";
    cout<<marks[4]<<" \n";

 //second method

  //int marks[4];
    marks[0]=55;
    marks[1]=44;
    marks[2]=33;
    marks[3]=22;
    marks[4]=11;

    cout<<marks[0]<<" ";
    cout<<marks[1]<<" ";
    cout<<marks[2]<<" ";
    cout<<marks[3]<<" ";
    cout<<marks[4]<<" \n";

 //third method loop

   //int marks[]={23,67,77,89,43};
     for(int i=0;i<=4;i++)
     {
         cout<<marks[i]<<" ";
     }



    getch();
}




