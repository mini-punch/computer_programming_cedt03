#include<bits/stdc++.h>
using namespace std;
int main()
{
    int weight;
    cin>>weight;

    if(weight<=100)
        cout<<18;
    else if(weight>100 && weight<=250)
        cout<<22;
    else if(weight>250 && weight<=500)
        cout<<28;
    else if(weight>500 && weight<=1000)
        cout<<38;
    else if(weight>1000 && weight<=2000)
        cout<<58;
    else
        cout<<"Reject";
}