#include<iostream>
using namespace std;
int main()
{
    int h;
    cin>>h;
    for(int i = 1 ; i <= h ; i++)
    {
        for(int j = 1 ; j <= 2*h-1 ; j++)
        {
            if(j < h-i && i < h)
                cout<<".";
            else if ((i+j == h+1) || (j == h+i-1) || (i == h))
                cout<<"*";
            else if (j >= h+i && i <= h)
                cout<<" ";
            else cout<<".";
        }
        cout<<"\n";
    }
}