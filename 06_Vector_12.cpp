#include<iostream>
#include<vector>
using namespace std;
int main()
{
    int number;
    cin>>number;

    vector<int> num;

    int temp = number;
    while(temp != 1)
    {
        num.push_back(temp);
        
        if(temp % 2 == 0)
            temp /= 2;
        else
            temp = 3*temp + 1;
        if(temp == 1)
        {
            if(num.size() > 15)
            {
                for(int i = num.size() - 15 + 1 ; i < num.size() ; i++)
                {
                    cout<<num[i];
                    if(i+1 != num.size())
                    {
                        cout<<"->";
                    }
                }
                cout<<"->1";
            }
            else
            {
                for(int i = 0 ; i < num.size() ; i++)
                {
                    cout<<num[i];
                    if(i+1 != num.size())
                    {
                        cout<<"->";
                    }
                }
                cout<<"->1";
            }
            
            break;
        }   
    }
}