#include<iostream>
#include<string>
using namespace std;
int main()
{
    string text;
    getline(cin>>ws,text);
    cout<<text[0];
    for(int i = 1 ; i < text.length() ; i++)
    {
        if((isupper(text[i]) && isalpha(text[i-1])) || (isdigit(text[i]) && isalpha(text[i-1])) || (isalpha(text[i]) && isdigit(text[i-1])))
            cout<<", ";
        cout<<text[i];
    }
}