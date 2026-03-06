//pairs
#include<bits/stdc++.h>
using namespace std;
int main()
{
    //creating a pair
    pair<int,int>p={1,3};
    pair<int,string>p1={1,"aary"};

    cout<<p.first<<" "<<p.second<<endl;
    cout<<p1.first<<" "<<p1.second<<endl;
    //nested pair
    pair<int,pair<int,string>> p2={1,{2,"satardekar"}};
    cout<<p2.first<<" "<<p2.second.first<<" "<<p2.second.second<<endl;
    
    //pair array
    pair<int,int>arr[]={{1,2},{3,4},{5,6}};
    cout<<arr[0].first<<" "<<arr[0].second<<" "<<arr[1].first<<" "<<arr[1].second<<" "<<arr[2].first<<" "<<arr[2].second<<endl;

    
    return 0;
}