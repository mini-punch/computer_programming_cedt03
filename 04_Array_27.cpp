#include<iostream>
using namespace std;
int main()
{
    int x, y, n;
    int min_1 = INT_MAX, min_2 = INT_MAX, max_1 = INT_MIN, max_2 = INT_MIN;

    cin>>n;

    for(int i = 1 ; i <= n ; i++)
    {
        cin>>x;
        cin>>y;

        if(i%2 == 1)
        {
            min_1 = min(min_1, x);
            max_1 = max(max_1, x);

            min_2 = min(min_2, y);
            max_2 = max(max_2, y);
        }
        else if (i%2 == 0)
        {
            min_1 = min(min_1, y);
            max_1 = max(max_1, y);

            min_2 = min(min_2, x);
            max_2 = max(max_2, x);
        }
    }

    string cmd;
    getline(cin>>ws,cmd);

    if(cmd == "Zig-Zag")
        cout<<min_1<<" "<<max_2;
    if(cmd == "Zag-Zig")
        cout<<min_2<<" "<<max_1;
}