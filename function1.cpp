//program to add any two  no
#include<iostream>
using namespace std;
void add(int a,int b);
int main()
{
    int a,b;
    cout<<"\nEnter the two no : ";
    cin>>a>>b;
    add(a,b);
    return 0;
}
    void add(int a,int b)
    {
        int sum=0;
        sum=a+b;
        cout<<"\nThe sum is = "<<sum;
    }

