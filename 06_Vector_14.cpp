#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main()
{

    vector<int> num;
    vector<int> ans;
    int number;
    while(cin>>number)
    {
        num.push_back(number);
    }

    sort(num.begin(), num.end());

    for(int i = 0 ; i < num.size() ; i++)
    {
        if(num[i] != num[i+1])
        {
            ans.push_back(num[i]);
        }
            
    }

    cout<<ans.size()<<endl;

    if(ans.size() < 10)
    {
        for(int i = 0 ; i < ans.size() ; i++)
        {
            cout<<ans[i]<<" ";     
        }
    }
    else
    {
        for(int i = 0 ; i < 10 ; i++)
        {
            cout<<ans[i]<<" ";     
        }
    }
    
}