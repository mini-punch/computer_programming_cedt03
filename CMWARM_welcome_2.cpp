#include<iostream>
using namespace std;
int main()
{
    int m,n;
    cin>>m>>n;
    int matrix[m][n];

    for(int i = 0 ; i < m ; i++)
    {
        for(int j = 0 ; j < n ; j++)
        {
            cin>>matrix[i][j];
        }
    }

    int cmd = 0;
    while(cmd != -1)
    {
        cin>>cmd;

        if(cmd == 1)
        {
            int a,k;
            cin>>a>>k;

            for(int j = 0 ; j < n ; j++)
            {
                matrix[a-1][j] = matrix[a-1][j] * k;
            }
        }

        if(cmd == 2)
        {
            int a,b,k;
            cin>>a>>b>>k;

            for(int j = 0 ; j < n ; j++)
            {
                matrix[a-1][j] = matrix[a-1][j] + (matrix[b-1][j]*k);
            }
        }

        if(cmd == 3)
        {
            int a,b,temp;
            cin>>a>>b;

            for(int j = 0 ; j < n ; j++)
            {
                temp = matrix[a-1][j];
                matrix[a-1][j] = matrix[b-1][j];
                matrix[b-1][j] = temp;
            }
        }

        if(cmd == -1)
        {
            for(int i = 0 ; i < m ; i++)
            {
                for(int j = 0 ; j < n ; j++)
                {
                    cout<<matrix[i][j]<<" ";
                }
                cout<<"\n";
            }
            break;
        }
    }
}