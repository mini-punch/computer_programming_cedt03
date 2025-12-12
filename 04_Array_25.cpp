#include<iostream>
using namespace std;
int main()
{
    int n; cin>>n;
    int total = 0;
    int area[n];

    for(int i = 0 ; i < n ; i++)
    {
        cin>>area[i];
    }

    for(int i = 0 ; i < n ; i++)
    {
        int mx_left = -1, mx_right = -1;
        //loop หาค่ามากสุดฝั่งซ้าย
        for(int j = 0 ; j <= i-1 ; j++) //loop ตั้งแต่ช่องแรกถึงก่อนช่อง i
        {
            mx_left = max(mx_left,area[j]);
        }

        //loop หาค่ามากสุดฝั่งขวา
        for(int j = i+1 ; j < n ; j++) //loop ตั้งแต่ช่อง i+1 ถึงช่องสุดท้าย
        {
            mx_right = max(mx_right,area[j]);
        }

        if(min(mx_left,mx_right) - area[i] > 0)
            total += min(mx_left,mx_right) - area[i];
    }

    cout<<total;
}