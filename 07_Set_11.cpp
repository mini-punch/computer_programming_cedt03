#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s1, s2;
    multiset <char> m1, m2;
    getline(cin >> ws, s1);
    getline(cin >> ws, s2);

    for(auto a : s1)
    {
        a = tolower(a);
        if(islower(a))
            m1.insert(a);  
        
    }

    for(auto a : s2)
    {
        a = tolower(a);
        if(islower(a))
            m2.insert(a);
    }

    if(m1 == m2) cout << "YES";
    else cout << "NO" ;
}