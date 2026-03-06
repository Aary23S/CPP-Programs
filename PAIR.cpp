#include<bits/stdc++.h>
using namespace std;
int main()
{    
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    pair<int, string> p1;
    
    // Insert values using curly braces {} 
    pair<int, string> p2 = {1, "Geeks"};
    
    // Insert values using make_pair method
    pair<int, string> p3 = make_pair(2, "For");
    
    cout << p2.first << " " << p2.second << endl;
    cout << p3.first << " " << p3.second; 
//------------------------------------------------------
    
pair<int, int> p1 = {3, 5};
pair<int, int> p2 = {3, 7};
pair<int, int> p3 = {2, 5};

// printing result of comparision
cout << boolalpha;
cout << "p1 == p2: " << (p1 == p2) << endl;
cout << "p1 != p3: " << (p1 != p3) << endl;
cout << "p1 > p3: " << (p1 > p3) << endl;
cout << "p1 < p2: " << (p1 < p2) << endl;
cout << "p1 >= p3: " << (p1 >= p3) << endl;
cout << "p3 <= p1: " << (p3 <= p1);

//------------------------------------------------------

    pair<int, string> p = {1, "Geeks"};

    // Variables to store extracted values
    int a;
    string s;

    // Extracting values using tie()
    tie(a, s) = p;

    cout << "First value: " << a << endl;
    cout << "Second value: " << s;
//------------------------------------------------------


return 0;
}