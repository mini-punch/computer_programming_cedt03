#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    double number ;
    double sum = 0, avg = 0, cnt = 0; 

    cin>> number ;
    if(number == -1)
        cout<<"No Data";

    while(number != -1)
    {
        sum += number;
        cnt++ ;
        avg = sum / cnt;
        cin>> number;
    }
    
    if(number == -1 && sum != 0 )
        cout<<round(avg*100)/100;

}