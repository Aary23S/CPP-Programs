//deciaml to binary conversion
#include<iostream>
using namespace std;
int main()
{
    int no,i,s=0,p=1,x;
    cout<<"\nEnter the deciaml no : ";
    cin>>no;
    while(no>0)
    {
        x=no%2;
        s=s+(x*p);
        p=p*10;
        no=no/2;

    }
    cout<< s ;

    return 0;
}