#include<iostream>
using namespace std;

int main()
{
    int n; cin>>n;
    string temp;
    string tmp[n];
    string card[n];

    for(int i = 0 ; i < n ; i++)
    {
        cin>>card[i];
    }

    string cmd;
    getline(cin>>ws,cmd);

    for(int i = 0 ; i < cmd.size() ; i++)
    {
        if(cmd[i] == 'C')
        {
            for(int j = 0 ; j < n/2 ; j++)
            {
                temp = card[j];
                card[j] = card[n/2 + j];
                card[n/2 + j] = temp;
            }
        }
        if(cmd[i] == 'S')
        {
            int k = 0;
            for(int j = 0 ; j < n/2 ; j++)
            {
                tmp[k++] = card[j];
                tmp[k++] = card[j + (n/2)];
            }
            for(int j = 0 ; j < n ; j++)
            {
                card[j] = tmp[j];
            }
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        cout<<card[i]<<" ";
    }
}
