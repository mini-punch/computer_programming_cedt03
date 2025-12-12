#include<iostream>
using namespace std;
int main()
{
    string text;
    getline(cin>>ws,text);
    
    int number = 1;
    for(int i=0 ; i<text.length() ; i++)
    {
        if(text[i] == text[i+1])
        {
            number++;
        }
        else
        { 
            cout<< text[i] << " " << number << " ";
            number = 1;
        }
    }
}