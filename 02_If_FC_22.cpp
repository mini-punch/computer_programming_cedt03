#include<iostream>
using namespace std;
int main()
{
    int day, month, year;
    cin>>day>>month>>year;
    bool leap = false;

    year -= 543;
    
    int n=31;
    if(month == 4 || month== 6 || month== 9 || month==11)
        n=30;
    if(month==2)
    {
        n=28;
        if(year % 4 == 0)
        {
            if(year % 100 == 0)
            {
                if(year % 400 == 0)
                    leap = true;
            }
            else
                leap = true;
        }
        if(leap) n=29;
    }

    day = day + 15;

    if(day>n)
    {
        day = day - n;
        month = month +1;
    }
    if(month > 12)
    {
        month = month-12;
        year =year + 1;
    }
    year = year + 543;

    cout<<day<<"/"<<month<<"/"<<year;
}