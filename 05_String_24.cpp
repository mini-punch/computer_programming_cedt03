#include<iostream>
#include<string>
using namespace std;
int main()
{
    string text;
    getline(cin>>ws,text);

    string first = ""; int f_sp;
    string last = ""; int l_sp;
    string mid = "";

    for(int i = 0 ; i < text.length() ; i++)
    {
        if(text[i] != ' ')
            first = first += text[i];
        if(text[i] == ' ')
        {
            f_sp = i;
            break;  
        }
    }

    for(int i = text.length()-1 ; i >= 0  ; i--)
    {
        if(text[i] != ' ')
            last = text[i] + last;
        if(text[i] == ' ')
        {
            l_sp = i;
            break;  
        }
    }

    string headfirst = "";
    string headlast = "";
    int nf_index, nl_index ;

    for(int i = 0 ; i < first.length() ; i++)
    {
        if(first[i]=='a' || first[i] =='e' || first[i] =='i' || first[i] == 'o' || first[i] == 'u')
        {
            nf_index = i;
            break;
        }
        headfirst += first[i];
    }

    for(int i = 0 ; i < last.length() ; i++)
    {
        if(last[i]=='a' || last[i] =='e' || last[i] =='i' || last[i] == 'o' || last[i] == 'u')
        {
            nl_index = i;
            break;
        }
        headlast += last[i];
    }

    string tailfirst = first.substr(nf_index, first.length() - nf_index);
    string taillast = last.substr(nl_index, last.length() - nl_index);

    mid = text.substr(f_sp, l_sp-f_sp);
    cout<<headfirst<<taillast<<mid<<" "<<headlast<<tailfirst;
}