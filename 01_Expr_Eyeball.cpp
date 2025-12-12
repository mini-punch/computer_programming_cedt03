#include<bits/stdc++.h>
using namespace std;
int main()
{
    double xe,ye,re,rp,xm,ym;
    cin>>xe>>ye>>re>>rp>>xm>>ym;

    double C = sqrt(pow(xe-xm,2) + pow(ye-ym,2));
    double c = re-rp;
    double B = ym-ye;
    double A = xm-xe;

    double a = xe+ c*A / C;
    double b = ye+ c*B / C ;

    cout<<round(a)<<" "<<round(b);
}