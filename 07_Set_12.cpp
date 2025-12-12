#include<bits/stdc++.h>
using namespace std;
int main()
{
    int number, i = 0;
    bool chk = false ;
    set <int> n;

    while(cin >> number)
    {
        i++ ;
        if(n.find(number) == n.end())
            n.insert(number);
        else
        {
            chk = true;
            break;
        } 
    }
    if(chk) cout << i ;
    else cout << -1 ;
}