//vector
#include<bits/stdc++.h>
using namespace std;
int main()
{
    //declaration of the vector
    vector<int>v;
    v.push_back(100);
     v.push_back(200);
      v.push_back(300);
       v.push_back(400);
        v.push_back(500);
    cout<<v[0]<<endl;

    //vector copy
    vector<int>v1;
    v1.push_back(200);
    vector<int>v2(v1);
    cout<<v2[0]<<endl;

    //access the number by itreator
    //itrator points to the fist memory address of the vector
    vector<int>::iterator it =v.begin();
    cout<<*(it)<<endl;
    it=it+3;
    cout<<*(it)<<endl;

    //access the number by using for loop
    for(vector<int>::iterator it=v.begin();it!=v.end();it++)
    {
        cout<<*(it)<<endl;
    }
   for(auto x:v)
    {
        cout<<x<<endl;
    }

    //erase the elements from the vector
    v.erase(v.begin()+1);
    for(auto x:v)
    {
        cout<<x<<endl;
    }
    v.erase(v.begin()+1,v.begin()+3);
    for(auto x:v)
    {
        cout<<x<<endl;
    }

    //insert the elemnets in the vector
    v.insert(v.begin()+1,200);
    v.insert(v.begin()+2,300);
    v.insert(v.begin()+3,400);
    for(auto x:v)
    {
        cout<<x<<endl;
    }
    

    return 0;
}