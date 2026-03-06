//gross salary of an emplyoe
#include<iostream>
using namespace std;
int main()
{
        float bsal;
        float gsal;
        cout<<"\nEnter th ebasic salry of the emploee : ";
        cin>>bsal;
        float  da=(bsal*60)/100;
        float  ha=(bsal*20)/100;
        gsal=bsal+da+ha;
       // gsal=(bsal*60)/100+(bsal*40)/100;
        cout<<"\nThe gross salary of the emplyoee is : "<<gsal;


    return 0;
}