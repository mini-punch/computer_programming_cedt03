#include<iostream>

using namespace std;
int main()
{
    string password;
    while(getline(cin>>ws,password))
    {
        bool Upper = false, Lower = false, Number = false, Special = false, len8 = false, len12 = false ;
        

        if(password.length() >= 12)
                len12 = true;
        else if(password.length() >= 8)
                len8 = true;

        for(int j = 0 ; j < password.length() ; j++)
        {
            if(password[j] >= 'A' && password[j] <= 'Z')
            {
                Upper = true;
            }
            else if(password[j] >= 'a' && password[j] <= 'z')
            {
                Lower = true;
            }
            else if(password[j] >= '0' && password[j] <= '9')
            {
                Number = true;
            } 
            else
                Special = true;  
        }
        if(len12 && Upper && Lower && Number && Special)
            cout<< ">> strong" <<endl;
        else if((len8 || len12) && Upper && Lower && Number)
            cout<< ">> weak" <<endl ;
        else cout<< ">> invalid" <<endl ;
    }

}