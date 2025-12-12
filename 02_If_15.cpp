#include<bits/stdc++.h>
using namespace std;
int main()
{
    string number;
    cin>>number;
    bool chk = false;

    if((number.length()==10) && (number[0]=='0') && ((number[1]=='6') || (number[1]=='8') || (number[1]=='9')))
        chk = true;
    if(chk)
        cout<<"Mobile number";
    else
        cout<<"Not a mobile number";
}