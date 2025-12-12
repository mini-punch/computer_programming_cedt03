#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n; cin >> n;
    map <string, vector<string>> list;
    string line;
    while(n--)
    {
        getline(cin >> ws, line);
        int comma;
        for(int i = 0 ; i < line.length() ; i ++)
        {
            if(line[i] == ',')
            {
                comma = i;
                break ; 
            } 
        }
        string song = line.substr(0,comma);
        string artist = line.substr(comma + 2, line.length() - comma);

        list[song].push_back(artist);
    }

    getline(cin >> ws, line);
    string temp = "";
    for(int i = 0 ; i <= line.length() ; i ++)
    {
        if(i < line.length() && line[i] != ',')
            temp += line[i];
        else
        {
            cout << temp << " -> ";
            if(list.find(temp) != list.end())
            {
                auto &artists = list[temp];
                for(int j = 0; j < (int)artists.size(); j++)
                {
                    cout << artists[j];
                    if(j + 1 < (int)artists.size())
                        cout << ", ";
                }      
            }
            else cout << "Not found";
            temp = "";
            cout << endl; i++;
        } 
    }
}