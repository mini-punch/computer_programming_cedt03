#include<bits/stdc++.h>
using namespace std;

int main()
{
    vector<double> score(4);
    cin>>score[0]>>score[1]>>score[2]>>score[3];
    sort(score.begin(),score.end());
    double total = (score[1]+score[2]) / 2;
    cout<<round(total*100.0)/100.0;
}