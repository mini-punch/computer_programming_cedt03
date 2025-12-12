#include<iostream>
#include<string>
using namespace std;
int main()
{
    string text;
    while(getline(cin>>ws,text))
    {
        int len = text.length();
        char last_alp = text[len - 1];
        string temp = "";
        int cnt = 0 ;

        for(int i = 0 ; i < len-2 ; i++)
        {
            if(text[i] == last_alp)
            {
                cnt++;
                if(cnt % 2 == 1)
                {
                    for(int j = i+1 ; j < len-2 ; j++)
                    {
                        if(text[j] == last_alp) break;
                        else temp += text[j];
                    } 
                }
            }
        }
        cout<<temp<<endl;
    }
}