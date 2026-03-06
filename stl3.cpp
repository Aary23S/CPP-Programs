//staack
#include<bits/stdc++.h>
using namespace std;
int main()
{
    stack<int>st;
    st.push(11);
    st.push(12);
    st.push(13);
    st.push(14);
    st.push(15);
    int x=st.top();
    cout<<"top is :"<<x<<endl;
    st.pop();
    cout<<"top is :"<<st.top()<<endl;
    st.pop();
    cout<<"top is :"<<st.top()<<endl;
    return 0;
}