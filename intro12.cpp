//third angle of the triangle 
#include<iostream>
using namespace std;
int main()
{
        int a,b,c;
        cout<<"\nEnter the two angles of the triangle : " ;
        cin>>a>>b;
        c=180-(a+b);
        cout<<"\nThe third angle is = "<<c;


    return 0;
}