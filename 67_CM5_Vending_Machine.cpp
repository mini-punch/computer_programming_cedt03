#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long price; cin >> price ;
    long long amount = 0, i;
    string glass;

    while(cin>>glass)
    {
        int start;
        for(i = 0 ; i < glass.length() ; i++)
        {
            if(isalpha(glass[i]))
            {
                start = i+1;
            }
            string n = glass.substr(start);
            long long m = stoll(n);
            amount += m;
            break;
        }
    }

    //cout<<amount <<endl;
    cout << amount * price <<endl ;
}