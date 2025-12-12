#include<bits/stdc++.h>
using namespace std;
int power(int a, int k, int m)
{
    if(k == 0) return 1;

    int half = power(a, k / 2, m); // recursive step
    int result = (1LL * half * half) % m;

    if (k % 2 == 1)
    {
        result = (1LL * a * result) % m;
    }

    return result;
    
}
int main()
{
    int a, k, m;
    cin >> a >> k >> m ;
    cout << power (a, k, m);
}