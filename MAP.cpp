#include<bits/stdc++.h>
using namespace std;
int main()
{
ios_base::sync_with_stdio(false);
cin.tie(0);
cout.tie(0);

    map<string,int>mp;
    vector<string> v = {"red", "blue", "red", "green", "blue", "blue"};
    for(auto it:v){
        mp[it]++;
    }
    for(auto it:mp){ //here it is the refering to the pair
        cout<<it.first<<" "<<it.second<<endl;
    }

    auto mapIt=mp.find("red");
    if(mapIt!=mp.end()){
        //here it is refering to the iterator
        //also can be done as *(mapIt).first and *(mapIt).second
        cout<<"Found "<<mapIt->first<<" "<<mapIt->second<<endl;
    }
    else{
        cout<<"Not Found"<<endl;
    }
return 0;
}
