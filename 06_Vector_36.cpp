#include<bits/stdc++.h>
using namespace std;
string G[] = {"F","D","D+","C","C+","B","B+","A","A"};
vector <pair <string, string>> student;
string upgrade (string g)
{
    for(int i = 0 ; i < 9 ; i++)
    {
        if(g == G[i]) 
            return G[i+1];
    }
}

string downgrade (string g)
{
    for(int i = 0 ; i < 9 ; i++)
    {
        if(g == G[i] && g != "F") 
            return G[i-1];
    }
}
int main()
{
    int n; cin >> n;
    string id, grade;
    for(int i = 0 ; i< n ; i++)
    {
        cin >> id >> grade;
        student.push_back(make_pair(grade, id));
    }

    string cmd;
    while(cin >> cmd)
    {
        string x, y;
        for(int i = 0 ; i < cmd.length() ; i++)
        {
            if(cmd[i] == '-' || cmd[i] == '+')
            {
               x = cmd.substr(0, cmd.length() - i);
               y = cmd.substr(i);
            }

            for(auto &p : student)
            {
                if(p.first == x)
                {
                    if(y == "+") p.second = upgrade(p.second);
                    else p.second = downgrade(p.second);
                }
            }
            
        }
    }

    for(auto &p : student)
    {
        cout<< p.second << ' ' << p.first <<endl;
    }
}