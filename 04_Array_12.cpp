/*#include<iostream>
using namespace std;
int main()
{
    string Name[10] = {"Robert","William","James","John","Margaret","Edward","Sarah","Andrew","Anthony","Deborah"};
    string Nickname[10] = {"Dick","Bill","Jim","Jack","Peggy","Ed","Sally","Andy","Tony","Debbie"};
    
    int n;
    cin>>n;

    string word;
    for(int i = 0 ; i < n ; i++)
    {
        bool chk = 0;
        cin>>word;
        for(int j = 0 ; j < 10 ; j++)
        {
            if(word == Name[j])
            {
                cout<<Nickname[j]<<endl; chk=1;
                break;
            }
                
            else if(word == Nickname[j])
            {
                cout<<Name[j]<<endl; chk=1;
                break;
            }
        }
        if(!chk) cout<<"Not found\n";
    }
}*/
#include <iostream>
int main() {
    int x = 10;
if ( (x < 5) && (++x == 11) ) {
    // do something
}
std::cout<<x;
}
