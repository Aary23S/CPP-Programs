//avearage of the 5 subjects
#include<iostream>
using namespace std;
int main()
{
    int m1,m2,m3,m4,m5,sum=0;
    float avg;
    cout<<"\nEnter the marks of the five subjects : ";
    cin>>m1>>m2>>m3>>m4>>m5;
    sum=m1+m2+m3+m4+m5;
    avg=sum/5;
    cout<<"\nThe average of the 5 subjects is = "<<avg;
    
return 0;
}