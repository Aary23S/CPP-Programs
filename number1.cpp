//binary to decimal conversion
#include<iostream>
using namespace std;
int main()
{
    int i,x,s=0,p=1,no;
    cout<<"\nEnter the no : ";
    cin>>no;
    while(no>0)
    {
        x=no%10;//x=0// 1//0//1
        s=s+(x*p);//0+0*1=0// 0+1*2=2//2+0*4=2//2+1*8=10
        p=p*2;//p=1*2=2// p=2*2=4//p=8//p=16
        no=no/10;//101//10//1//0
    }
    cout<< s ;
    return 0;
}