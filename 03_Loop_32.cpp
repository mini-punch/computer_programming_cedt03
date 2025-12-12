#include<iostream>
#include<string>
using namespace std;

int main()
{
    string tail = "Y G N B P K";
    string BallOrder="";
    int n;
    cin>>n;
    cin.ignore(); 

    for(int i = 1 ; i <= n ; i++)
    {
        int total = 0;
        bool Order_chk = false;
        getline(cin,BallOrder);
        
        if(BallOrder[0] == 'R' && BallOrder[2] != 'R')
        {
            Order_chk = true;
            for(int j = 4 ; j < BallOrder.length() ; j+=4)
            {
                if(BallOrder[j] == 'R') 
                {
                    if(BallOrder[j+2] == 'R') Order_chk = false;
                }
                else if(tail.find(BallOrder.substr(j,BallOrder.length()-j))!=0) Order_chk = false;
                else if(tail.find(BallOrder.substr(j,BallOrder.length()-j))==0) break;                
            }
        }

        if(Order_chk)
        {
            for(int k = 0 ; k < BallOrder.length() ; k+=2)
            {
                if(BallOrder[k]=='R') total+=1;
                if(BallOrder[k]=='Y') total+=2;
                if(BallOrder[k]=='G') total+=3;
                if(BallOrder[k]=='N') total+=4;
                if(BallOrder[k]=='B') total+=5;
                if(BallOrder[k]=='P') total+=6;
                if(BallOrder[k]=='K') total+=7;
            }
            cout<<total<<endl;
        }
        else cout<<"WRONG_INPUT"<<endl;
    }
}
