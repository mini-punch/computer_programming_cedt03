#include<iostream>
#include<vector>
using namespace std;
int main()
{
    vector<int> number;
    bool chk = 0;
    int a;
    cin>>a;

    for(int i = 1; i <= a ; i++)
    {
        int num; cin>>num;
        if(i % 2 == 1)
        {
            number.push_back(num);
            chk = 1;
        }
            
        else
        {
            number.insert(number.begin(),num);
            chk = 0;
        }
    }
    int num;

    while(num != -1)
    {
        cin>>num;

        if(num == -1)
        {
            cout<<"[";
            for(int i = 0 ; i < number.size() ; i++)
            {
                cout<<number[i];
                if(i+1 != number.size())
                    cout<<", ";
            }
            cout<<"]";
            break;
        }
        else
        {
            if(chk == 0)
            {
                number.push_back(num);
                chk = 1;
            }
            else if(chk == 1)
            {
                number.insert(number.begin(),num);
                chk = 0;
            }
        }
    }
}