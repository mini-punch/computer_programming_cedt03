#include<bits/stdc++.h>
using namespace std;
int main()
{
    double x; cin>>x;
    double deg = x*M_PI / 180 ;
    double result = (sqrt((x*x) + cos(deg) * cos(deg)))  /  ((sin(deg) + ((pow(cos(deg),3)) / (x*x + 1))));
    cout << fixed << setprecision(1) ;
    cout << result;
}