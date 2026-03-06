//sum  of the digits 
#include<iostream>
using namespace std;
int main()
{
        int x,no,sum=0;
        cout<<"\nEnter the no : ";
        cin>>no;
        x=no%10;
        sum=sum+x;
        no=no/10;
        x=no%10;
        sum=sum+x;
        no=no/10;
        x=no%10;
        sum=sum+x;
        cout<<"\nThe sum of the digits =  "<<sum;

    return 0;
}