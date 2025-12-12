#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void print(vector<int> &pancake)
{
    for(auto i : pancake)
        cout<<i<<' ';
    cout<<'\n';
}

void flip(vector<int>&pancake, int pos)
{
    reverse(pancake.begin(), pancake.begin() + pos + 1);
}

int main()
{
    int n; cin>>n;
    vector<int> pancake(n);

    for(int i = 0 ; i < n ; i++)
    {
        
        cin>>pancake[i];
    }

    print(pancake);

    for(int i = pancake.size()-1 ; i > 0 ; i--)
    {
        int max_index = max_element(pancake.begin(), pancake.begin() + i + 1) - pancake.begin();

        if(max_index != i)
        {
            if(max_index != 0)
            {
                flip(pancake, max_index);
                print(pancake);
            }
            flip(pancake, i);
            print(pancake);
        }
    }
}