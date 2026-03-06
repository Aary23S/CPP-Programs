//factorial of the given no
#include<iostream>
using namespace std;
  int facto(int no);
int main()
{
    int no;
    cout<<"\nEnter the no : ";
    cin>>no;
    int x=facto(no);
    cout<<"\nThe factorial of the given no is : "<<x;
    return 0;
}
        int facto(int no)
        {
            int i,mul=1;
            while(no>=1)
            {
                mul=mul*no;
            
            no--;
            }

        return mul;
        }