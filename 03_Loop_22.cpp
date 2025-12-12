#include<iostream>
using namespace std;
int main()
{
    int number, i=2;
    cin>>number;

    while(number / i > 0)
    {
        if(number % i == 0)
        {
            cout<<i;
            number /= i;
            if(number != 1)
                cout<<"*";
        }
            
        else i++;
    }
}