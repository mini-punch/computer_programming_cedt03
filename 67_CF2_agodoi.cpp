#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    long long i,j;
    cin >> n;
    vector <long long> number;
    set <long long> number_2;
    bool chk[n] = {};
    while(n --)
    {
        cin >> k;
        number.push_back(k);
        number_2.insert(k);
    }

    for(i = 0 ; i< number.size() ; i++)
    {
        if(number_2.find(number[i] * 2) != number_2.end())
            chk[i] = 1;
    }

    for(auto &x : chk)
    {
        cout << x << ' ' ;
    }
}