#include<iostream>
using namespace std;
int main()
{
    float number;
    cin>>number;

    float k = 1, t = 1;
    
    t = (t * (365 - (k- 1))) / 365 ;
    
    while(1 - t < number)
    {
        k++;
        t = (t * (365 - (k- 1))) / 365 ;
    }

    cout<<k;
    
}