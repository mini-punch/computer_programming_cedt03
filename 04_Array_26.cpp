#include<iostream>
using namespace std;
int main()
{
    int n, row; cin>>n;
    int inversion = 0;
    int sz = n*n;
    int tile[sz-1];
    
    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < n ; j++)
        {
            cin>>tile[i * n + j];
            if(tile[i * n + j] == 0)
                row = i;
        }
    }

    for(int i = 0 ; i < sz ; i++)
    {
        for(int j = i + 1 ; j < sz ; j ++)
        {
            if(tile[i] != 0 && tile[j] != 0 && tile[i] > tile[j])
                inversion ++;
        }
    }

    if(n%2 == 1 && inversion%2 == 0)
        cout<<"YES";
    else if(n%2 == 0 && inversion%2 != 0 && row%2 == 0)
        cout<<"YES";
    else if(n%2 == 0 && inversion%2 == 0 && row%2 == 1)
        cout<<"YES";
    else cout<<"NO";
}