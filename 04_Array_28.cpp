#include<iostream>
using namespace std;
int alphabet[30];
int main()
{
    string text;
    getline(cin>>ws,text);

    for(int i = 0 ; i < text.size() ; i++)
    {
        char alp = tolower(text[i]);
        if(alp >= 'a' && alp <= 'z')
        {
            alphabet[alp - 96]++;
        }
    }

    for(int i = 0 ; i <= 26 ; i++)
    {
        if(alphabet[i])
        {
            char w = (char)i+96;
            cout<<w<<" -> "<<alphabet[i]<<endl;
        }
    }
}