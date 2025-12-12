#include<iostream>
using namespace std;
int main()
{
    string answer, hint;
    int cnt = 0;
    getline(cin>>ws,hint);
    getline(cin>>ws,answer);

    if(answer.length() != hint.length())
        cout<<"Incomplete answer";

    else
    {
        for(int i = 0 ; i < answer.length() ; i++)
        {
            if(hint[i] == answer[i])
                cnt++;
        }
        cout<<cnt;
    }
    
}