#include<iostream>
using namespace std;
long long cnt(long long number)
{
    long long total = 0;
    long long min_digit = 1; //จำนวนน้อยสุดของช่วงนั้น
    long long len = 1; //บอกว่าช่วงนั้นเป็นเลขกี่หลัก
    
    if(number == 0) return 1;

    while(true)
    {
        
        long long max_digit = min_digit * 10 - 1 ;
        //จำนวนที่มากที่สุดของช่วงนั้น เช่น 1-10, 10-99, 100-999
 
        if(number >= max_digit) //ถ้าเลขยังมากกว่า บวกไปทั้งช่วง 
            total += (max_digit - min_digit +1) * len;
        else
        {
            total += (number - min_digit + 1) * len;
            break;
        }
        min_digit*=10;
        len ++;   
    }
    return total;
}

int main()
{
    long long start, end;
    cin>>start>>end;

    cout<< cnt(end) - cnt(start - 1);
}