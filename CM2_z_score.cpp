#include<iostream>
#include <iomanip>
#include<math.h>
using namespace std;
int main()
{
    double z, avg, sum = 0,sd = 0,xsq = 0;
    int n =0 ;
    cin>>z;
    int num;
    while(num != -1)
    {
        cin>>num; 
        if(num == -1) break;
        sum+=num; n++;
        xsq = xsq + (num*num);
    }
    
    avg = sum / n;
    sd = sqrt((xsq/n) - (avg*avg));
    double ans = (z * sd) + avg;
    cout << fixed << setprecision(5) << ans <<endl;
}