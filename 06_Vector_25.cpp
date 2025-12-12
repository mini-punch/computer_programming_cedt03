#include<iostream>
#include<algorithm>
#include<vector>
#include<utility>
using namespace std;
string G[] = {"F","D","D+","C","C+","B","B+","A","A"} ;
string upgrade(string g)
{
    for(int i = 0 ; i < 9 ; i++)
    {
        if(g == G[i]) 
            return G[i+1];
    }
}
int main()
{
    string code;
    cin>>code;
    vector<pair<string, string>> student;
    while(code != "q")
    {
        string grade;
        cin>>grade;
        student.push_back(make_pair(code,grade));
        cin>>code;
    }

    while(cin>>code)
    {
        for(auto &p : student)
        {
            if(p.first == code)
                p.second = upgrade(p.second);
        }
    }

    for(auto &p : student)
    {
        cout<< p.first << ' ' << p.second <<endl;
    }
}