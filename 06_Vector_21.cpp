#include<bits/stdc++.h>
using namespace std;
int main()
{
    string text;
    char temp;
    vector<string> all_message;

    getline(cin>>ws,text);
    text = text +'$';

    int len = text.length();
    all_message.push_back(text);

    for(int i = 0 ; i < len-1 ; i++)
    {
        text += text[0];
        text.erase(0,1);
        all_message.push_back(text);
        //cout<<text<<endl;
    }

    sort(all_message.begin(), all_message.end());

    for(int i = 0 ; i < len ; i++)
    {
        cout<<all_message[i][len-1];
    }

}