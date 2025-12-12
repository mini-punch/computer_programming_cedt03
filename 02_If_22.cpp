#include<iostream>
using namespace std;
int main()
{
    int day, month, year;
    int m[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    cin>>day>>month>>year;
    
    bool leap = false;
    year -= 543;

    int number=0;

    for(int i=0 ; i<month-1 ; i++)
    {
        number += m[i];
    }

    number+=day;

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
    
    if(leap && month>2)
        number++;
    cout<<number;

}