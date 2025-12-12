#include<iostream>
using namespace std;
int main()
{
    string formula;
    bool chk = false ;
    getline(cin>>ws,formula);

    for(int i = 0 ; i < formula.length() ; i++)
    {
        if(formula[i] == '[')
            formula[i] = '(';
            
        else if(formula[i] == ']')
            formula[i] = ')';

        else if(formula[i] == '(')
            formula[i] = '[';
            
        else if(formula[i] == ')')
            formula[i] = ']';
            
    }
    cout<<formula;
    
}