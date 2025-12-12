#include<bits/stdc++.h>
using namespace std;
int main()
{
    int number;
    cin>>number;

    if(number>0)
        cout<<"positive\n";
    else if(number <0)
        cout<<"negative\n";
    else
        cout<<"zero\n";
    
    if(number % 2 == 0)
        cout<<"even";
    else
        cout<<"odd";
}