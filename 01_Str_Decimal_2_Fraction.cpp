#include<bits/stdc++.h>
using namespace std;

long gcd(long a, long b) {
    if (b == 0) return a;
    return gcd(b, a%b);
}

int main()
{
    string number, maisum, sum;
    cin>>number>>maisum>>sum;

    //change type of data
    long long x = stoll(number);
    long long y = stoll(maisum);
    long long z = stoll(sum);

    long long d = maisum.length();
    long long e = sum.length();

    long long f,g;

    if(z==0)
    {
        f = x * pow(10,d) + y;
        g = pow(10,d);
    }
    else
    {
        long long h = x * pow(10, d) + y;
        long long i = h * pow(10, e) + z;
        f = i-h;
        g = (pow(10,e)-1) * pow(10,d); //(10^e -1) * (10^d)
        //cout<<h<<" "<<i;
    }

    long long j = gcd(f,g);
    f /= j;
    g /= j;

    cout<<f<<" / "<<g;
}