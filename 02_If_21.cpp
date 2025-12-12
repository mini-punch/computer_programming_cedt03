#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    string sub;
    cin>>sub;

    long double sub_n = stod(sub);
    //cout<<sub_n;

    if(sub_n < 1000)
        cout<<sub;
    if(sub.length() == 4)
    {
        sub_n /= 1000;
        cout<<  round(sub_n*10)/10.0 << "K";
    }
    if(sub.length() == 5 || sub.length() == 6)
    {
        sub_n /= 1000;
        cout<<  round(sub_n) << "K";
    }
    if(sub.length() == 7)
    {
        sub_n /= 1000000;
        cout<<  round(sub_n*10)/10.0 << "M";
    }
    if(sub.length() == 8 || sub.length() == 9)
    {
        sub_n /= 1000000;
        cout<<  round(sub_n)<< "M";
    }
    if(sub.length() == 10)
    {
        sub_n /= 1000000000;
        cout<<  round(sub_n*10)/10.0<< "B";
    }
    if(sub.length() > 10)
    {
        sub_n /= 1000000000;
        cout<<  round(sub_n)<< "B";
    }
}