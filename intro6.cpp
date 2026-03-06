//area and perimeter of the reactangle
#include<iostream>
using namespace std;
int main()
{
        int l,b;
        float peri,area;
        cout<<"\nEnter the length of the rectangle : ";
        cin>>l;
        cout<<"\nEnter the breadth of the reactangle : ";
        cin>>b;
        area=l*b;
        peri=2*(l+b);
        cout<<"\nThe area of the reactangle is  : "<<area;
        cout<<"\nThe perimeter of the reactangle is : "<<peri;




    return 0;    
}