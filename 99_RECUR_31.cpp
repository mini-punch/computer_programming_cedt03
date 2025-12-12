#include<bits/stdc++.h>
using namespace std;
set <string> anagram;
void permute(string prefix, string remain){
    if(remain.empty()){
        anagram.insert(prefix); // เก็บ prefix ที่สร้างเสร็จแล้วใน set
        return ;
    }
    // recursive case: วนเลือกตัวอักษรแต่ละตัวใน remain
    for(int i = 0 ; i < remain.size() ; i++) {
        // ต่อ prefix ด้วยอักษรตัวที่เลือก
        string nextPrefix = prefix + remain[i]; 
        // ลบอักษรที่เลือกออกจาก remain
        string nextRemain = remain.substr(0,i) + remain.substr(i+1);
        // เรียกฟังก์ชันต่อไปเพื่อหาคำที่เหลือ
        permute(nextPrefix, nextRemain);
    }
}
int main()
{
    string s;
    cin >> s;

    permute("", s);

    for(auto &x : anagram)
        cout << x << ' ';
}