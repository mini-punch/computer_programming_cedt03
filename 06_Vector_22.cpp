#include<iostream>
#include<vector>
#include<tuple>
#include<algorithm>
using namespace std;
int main()
{
    vector <int> x;
    int e;
    while(cin>>e)
    {
        x.push_back(e);
    }
    x.push_back(e+1);
    int start = 0, n = x.size(), max_range = 1;

    for(int i = 1 ; i < n ; i++)
    {
        if(x[i-1] != x[i]){
            max_range = max(max_range, i-start);
            start = i;
        }
    }
    //cout<<max_range;

    vector<tuple<int,int,int>> number;
    start = 0;
    for(int i = 1 ; i < n ; i++)
    {
        if(x[i-1] != x[i])
        {
            if(i-start == max_range)
                number.push_back(make_tuple(x[i-1],start,i));
            start = i;
        }
        
    }
    sort(number.begin(), number.end());

    for(auto t : number)
    {
        cout<< get<0>(t) << " --> x[ " << get<1>(t) << " : " << get<2>(t) << " ] " << endl;
    }
}