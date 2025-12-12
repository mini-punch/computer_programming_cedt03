#include<bits/stdc++.h>
using namespace std;
int main()
{
    string faculty;
    cin>>faculty;

    if(faculty.length() == 2)
    {
        if((faculty[0] =='0'&&faculty[1] =='1') || (faculty[0] =='0' && faculty[1] =='2'))
            cout<<"OK";
        else if((faculty[0] =='2' || faculty[0] =='3') && (faculty[1]>='0' && faculty[1]<='9'))
            cout<<"OK";
        else if(faculty[0] =='4'&& faculty[1]=='0') 
            cout<<"OK";
        else if((faculty[0]=='5'&& faculty[1]=='1') || (faculty[0]=='5' && faculty[1]=='3') || (faculty[0]=='5' && faculty[1]=='5') || (faculty[0]=='5' && faculty[1]=='8'))
            cout<<"OK";
        else   
            cout<<"Error";
    } 
    else
        cout<<"Error";
}