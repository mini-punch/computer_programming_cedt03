#include<iostream>
using namespace std;
int number[100000];
int main()
{
    
    int n; cin>>n;
    int peak = 0;

    for(int i = 0 ; i < n ; i++)
    {
        cin>>number[i];
    }

    for(int j = 1 ; j < n-1 ; j++)
    {
        if(number[j] > number[j+1] && number[j]>number[j-1])
            peak++;
    }

    cout<<peak;
}
