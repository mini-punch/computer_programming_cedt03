#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; cin >> n;
    int weight; cin >> weight;
    int sum = 0;
    int bomb[n];
    bool chk = 0;

    for(int i = 0 ; i < n ; i ++)
    {
        cin >> bomb[i];
        sum += bomb[i];
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = i ; j < n ; j++)
        {
            if(bomb[i] + bomb[j] == sum - weight)
            {
                cout << i << ' ' << bomb[i] << endl;
                cout << j << ' ' << bomb[j] << endl;
                chk = 1;
            }
        }
        if(chk == 1) break;
    }
}