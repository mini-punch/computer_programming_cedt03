#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x,y; cin>>y>>x;
    double number[y][x];

    for(int i = 0 ; i < y ; i++)
    {
        for(int j = 0 ; j < x ; j++)
        {
            cin>>number[i][j];
        }
    }

    for(int i = 1 ; i < y-1 ; i++)
    {
        for(int j = 1 ; j < x-1 ; j++)
        {
            double sum = number[i-1][j-1] + number[i-1][j] + number[i-1][j+1]
            + number[i][j-1] + number[i][j] + number[i][j+1]
            + number[i+1][j-1] + number[i+1][j] + number[i+1][j+1];
            cout<<round(sum/9.0*100)/100.0<<" ";
        }
        cout<<endl;
    }
}