//no of the years, months from given no of days
#include<iostream>
using namespace std;
int main()
{
        int y,m,d;
        cout<<"\nEnter the no of the days : ";
        cin>>d;
        y=d/365;
        d=d%365;
        m=d/30;
        d=d%30;
        cout<<"\nThe no of years : "<<y<<"\nThe no of the months : "<<m<<"\nThe no of the days :"<<d;
        

    return 0;
}