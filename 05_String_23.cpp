#include<iostream>
using namespace std;
int main()
{
    string sign;
    int next;
    getline(cin>>ws, sign);
    cin>>next;

    //number
    int number = stoi(sign.substr(4,6));
    
    int digit = sign[0] - '0';
    int first_alpha = sign[1] - 'A';
    int second_alpha = sign[2] - 'A';

    long long index = (((digit * 26 + first_alpha) * 26 + second_alpha) * 1000) + number;

    index += next; // บวกจำนวนป้ายที่ต้องการขยับไป

    int newnum = index % 1000; //เลขท้ายสามหลักใหม่
    index /= 1000; // หารทิ้ง 1000 → เหลือส่วนของตัวอักษรกับ digit ด้านหน้า

    int new_la = index % 26; // เอาเศษ 26 ออกมา → ตัวอักษรหลักที่สองใหม่ (A–Z)
    index /= 26; // หารทิ้ง 26 → เหลือส่วนของตัวอักษรหลักแรกกับ digit

    int new_fa = index % 26; // เอาเศษ 26 ออกมา → ตัวอักษรหลักแรกใหม่ (A–Z)
    index /= 26; // หารทิ้ง 26 → เหลือเป็น digit ตัวแรก (0–9)

    int new_digit = index;
    
    string newnum_str = to_string(newnum);
    if(newnum_str.length() < 3)
        newnum_str.insert(newnum_str.begin(), 3 - newnum_str.length(), '0');

    cout << new_digit << char('A' + new_fa) << char('A' + new_la) << "-" << newnum_str;
}