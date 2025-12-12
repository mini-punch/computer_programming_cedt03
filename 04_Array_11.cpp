#include<iostream>
using namespace std;
bool number[10];
int main()
{
    string text;
    bool chk = 0;
    
    getline(cin>>ws,text);

    for(int i = 0 ; i < text.length() ; i++)
    {
        if(text[i] == '0') number[0] = true;
        if(text[i] == '1') number[1] = true;
        if(text[i] == '2') number[2] = true;
        if(text[i] == '3') number[3] = true;
        if(text[i] == '4') number[4] = true;
        if(text[i] == '5') number[5] = true;
        if(text[i] == '6') number[6] = true;
        if(text[i] == '7') number[7] = true;
        if(text[i] == '8') number[8] = true;
        if(text[i] == '9') number[9] = true;
    }

    bool first = 1;
    for(int i = 0 ; i <= 9 ; i++)
    {
        if(!number[i])
        {
            if(!first) cout << ",";
            cout<<i;
            first = 0;
            chk = 1;
            
        }
    }
    if(!chk)
        cout<<"None";
}