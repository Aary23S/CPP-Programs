//distance km to m and vice versa
#include<iostream>
using namespace std;
int main()
{
        float dm,dkm;
        /*cout<<"\nEnter the distance in meter : ";
        cin>>dm;
        dkm=dm/1000;
        cout<<"\nthe " << dm <<" meter into  km is "<< dkm;
        */
        cout<<"\nEnter the distance in kilometer : ";
        cin>>dkm;
        dm=dkm*1000;
        cout<<"\n the "<<dkm<<" kilometer into metre is "<<dm;
    
    return 0;   
}
