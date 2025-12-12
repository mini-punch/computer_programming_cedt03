#include<iostream>
using namespace std;
int main()
{
    string text;
    int number;
    int count = 1;

    cin>>text;
    cin>>number;

    for(int i=0 ; i<text.length(); i++)
    {
        
        if(text[i]==text[i+1])
            count++;
        else
        {
            if(count < number)
                {
                    for(int j=1; j<=count ; j++)
                        cout<<text[i];
                }
            count = 1;
        }
        //cout<<count<<" ";<<" "<<count<<endl
    }
}