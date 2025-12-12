#include<bits/stdc++.h>
using namespace std;
void show(vector <string> v, string free_card){
    string out = "";
    for(auto e : v){
        if(e != free_card)
            out += e + ", ";  
    }
    cout << out.substr(0, out.length()-2) << endl;    
}
bool issubset(vector<string> v1, vector<string> v2){
    for(auto e : v1)
    {
        if(find(v2.begin(), v2.end(), e) == v2.end())
            return false;
    }
    return true;
}
int main(){
    vector<vector<string>> bingo;
    string t;
    vector <string> s(5);
    char BINGO[5];
    for(int i = 0 ; i < 5 ; i++)
        cin >> BINGO[i];

    for(int i = 0 ; i < 5 ; i++){
        s.clear();
        for(int j = 0 ; j < 5 ; j++){
            cin >> t;
            s.push_back(BINGO[j] + t);
        }
        bingo.push_back(s);
    }

    for(int j = 0 ; j < 5 ; j++){
        s.clear();
        for(int i = 0 ; i < 5 ; i++){
            s.push_back(bingo[i][j]);
        }
        bingo.push_back(s);
    }

    s.clear();
    for(int i = 0 ; i < 5 ; i++){
        s.push_back(bingo[i][i]);
    }
    bingo.push_back(s);

    s.clear();
    for(int i = 0 ; i < 5 ; i++){
        s.push_back(bingo[4-i][i]);
    }
    bingo.push_back(s);

    vector <string> card = {bingo[2][2]};
    int N = 0;
    bool found_bingo = false ;
    while (cin >> t){
        card.push_back(t);
        ++N;
        for(auto b : bingo){
            if(issubset(b, card)){
                if(!found_bingo)
                    cout << N << endl;
                found_bingo = true;
                show(b, bingo[2][2]);
            }
        }
        if(found_bingo) break;
    }
}