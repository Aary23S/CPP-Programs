//exchange two no using third
#include<iostream>
using namespace std;
int main()
{
    int x,y,z;
    cout<<"\nEnter the two no : ";
    cin>>x>>y;
    z=x;
    x=y;
    y=z;
    cout<<"\nX = "<<x<<"\nY = "<<y;

    
    return 0;
}