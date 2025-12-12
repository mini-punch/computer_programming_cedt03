#include<iostream>
using namespace std;
int main()
{
    int n,m,number;
    cin>>n>>m>>number;
    char field[n][m];
    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < m; j++)
        {
            field[i][j] = '-';
        }
    }
    for(int k = 0 ; k < number ; k++)
    {
        char alp; cin>>alp;
        int x,y,r; cin>>r>>x>>y;
        
        for(int i = 0 ; i < n ; i++)
        {
            for(int j = 0 ; j < m ; j++)
            {
                if(i == x && j == y) 
                    field[i][j]=alp;
                else if(abs(x-i) + abs(y-j) <= r)
                    field[i][j]=alp;
            }
        }
    }

    for(int i = 0 ; i < n ; i++)
    {
        for(int j = 0 ; j < m ; j++)
        {
            cout<<field[i][j]<<" ";
        }
        cout<<endl;
    }
}