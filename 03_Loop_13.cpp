#include<bits/stdc++.h>
using namespace std;
int main()
{
    string word,text;
    getline(cin>>ws, word);
    getline(cin>>ws, text);

    int cnt = 0 ;
    int word_len = word.length();
    
    for(int i = 0 ; i < text.length() ; i++)
    {
        if (!isalpha(text[i-1]) && !isalpha(text[i+word_len]))
        {
            string cut_str = text.substr(i,word_len);
            if(cut_str == word)
                cnt++;
        }
    }
    cout<<cnt;
}