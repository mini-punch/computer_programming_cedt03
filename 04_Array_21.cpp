#include<iostream>
#include<iomanip>
using namespace std;
double number[100000];
int main()
{
    int n; cin>>n;
    for(int i = 0 ; i < n ; i++)
    {
        cin >> number[i];
    }

    for(int i = n-1 ; i > 0 ; i--)
    {
        for(int j = 0 ; j < i ; j++)
        {
            number[i] = number[i-1-j] + (1.0 / number[i]);
        }
    }

    for(int i = 0 ; i < n ; i ++)
    {
        cout << setprecision(10) << number[i] << endl;
    }
    
}