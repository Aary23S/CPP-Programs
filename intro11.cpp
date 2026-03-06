//exchange the two values witout third variable
#include<iostream>
using namespace std;
int main()
{
        int x,y;
        cout<<"\nEnter the two no : ";
        cin>>x>>y;
        x=x+y;
        y=x-y;
        x=x-y;
        cout<<"\nX = "<<x<<"\nY = "<<y;
    return 0;
}