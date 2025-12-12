#include<bits/stdc++.h>
using namespace std;
int main()
{
    int year;
    cin>>year;

    int y = year - 543;
    y = y%100;
    cout<<(y + abs(y/4) + 11)%7;
}