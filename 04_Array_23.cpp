#include<iostream>
using namespace std;
int main()
{
    int n; cin>>n;
    int total = 0;
    string country_fee[2][n];

    for (int i = 0 ; i < n ; i++)
    {
        cin>>country_fee[0][i]>>country_fee[1][i];
    }

    string path;
    getline(cin>>ws,path);
    char last_country[2];
    last_country[0] = path[4] ; last_country[1] = path[5];

    for(int i = 10 ; i < path.length() ; i++)
    {
        if(path[i] == '-')
        {
            if(path[i+1] == last_country[0] && path[i+2] == last_country[1])
                continue;
            else
            {
                for(int j = 0 ; j < n ; j++)
                {
                    if(path[i+1] == country_fee[0][j][0] && path[i+2] == country_fee[0][j][1])
                    {
                        int price = stoi(country_fee[1][j]);
                        //cout<<price<<endl;
                        total += price;
                    }
                }
                last_country[0] = path[i+1] ; last_country[1] = path[i+2];
            }
        }
    }

    cout<<total;
}