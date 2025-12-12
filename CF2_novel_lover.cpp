#include<bits/stdc++.h>
using namespace std;
int main()
{
    //ที่เหลือ ชื่อนิยาย
    vector <pair<int,string>> novelSet;
    int money, s, minHave = INT_MAX;
    bool have = false;
    cin >> money >> s ;
    while(s--){
        string name; int t;
        cin >> name >> t;
        int canbuy = 0, amount = t;
        int useMoney = money,price;
        vector<int> p(t);
        for(int i = 0 ; i < t ; i++)
            cin >> p[i];
        for(int i = 0 ; i < t ; i++){
            if(p[i] <= useMoney){
                useMoney -= p[i];
                canbuy ++ ;
                have = true;
            }
            else break;
        }
        if(canbuy > 0){
            novelSet.push_back(make_pair(amount - canbuy, name)); 
            minHave = min(minHave, amount - canbuy);
        } 
    }
    if(!have){
        cout << "FIND SOMETHING FREE" << endl;
        return 0;
    }
    for(auto &x : novelSet){
        if(x.first == minHave)
            cout << x.second << endl;
    }
       
}