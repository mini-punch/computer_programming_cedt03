#include<bits/stdc++.h>
using namespace std;
int main()
{
    double weight,height;
    cin>>weight>>height;

    double mosteller = sqrt(weight*height)/60;
    double haycock = 0.024265 * pow(weight,0.5378) * pow(height,0.3964);
    double boyd = 0.0333 * pow(weight,0.6157-0.0188*log10(weight)) * pow(height,0.3);

    cout<<fixed<<setprecision(14)<<mosteller<<'\n'<<haycock<<'\n'<<boyd;

}