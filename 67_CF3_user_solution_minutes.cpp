#include<bits/stdc++.h>
using namespace std;
int main()
{
    map<string, set<int>> data;
    int n, k, s;
    int total = 0;
    string id;
    cin >> n >> k;
    while(n--)
    {
        cin >> id >> s;
        data[id].insert(s);
    }

    for(auto &x : data)
    {
        if(x.second.size() == k)
            total ++;
    }

    cout << total ;
}