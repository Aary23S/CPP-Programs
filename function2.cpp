//calculating the area of circle
#include<iostream>
using namespace std;
void areaofcircle(int r);
int  main()
{
    int r;
    float area;
    cout<<"\n Enter the radius of the circle : ";
    cin>>r;
    areaofcircle(r);


    return 0;
}
    void areaofcircle(int r)
    {
        float area;
        area=3.14*r*r;
        cout<<"\nThe area of the circle is : "<<area;
    }