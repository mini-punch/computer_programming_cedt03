#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    int day_1, month_1, year_1;
    int day_2, month_2, year_2;

    int m1[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    int m2[12] = {31,28,31,30,31,30,31,31,30,31,30,31};

    cin>>day_1>>month_1>>year_1;
    cin>>day_2>>month_2>>year_2;
    
    bool leap_1 = false, leap_2 = false;
    year_1 -= 543;
    year_2 -= 543;

    //leap year check
    if(year_1 % 4 == 0)
    {
        if(year_1 % 100 == 0)
        {
            if(year_1 % 400 == 0)
                leap_1 = true;
        }
        else
            leap_1 = true;
    }
    if(leap_1)
        m1[1] = 29;
    if(year_2 % 4 == 0)
    {
        if(year_2 % 100 == 0)
        {
            if(year_2 % 400 == 0)
                leap_2 = true;
        }
        else
            leap_2 = true;
    }
    if(leap_2)
        m2[1] = 29;

    //calculate days
    int number_1=0, number_2=0;
    number_1 += m1[month_1 - 1] - day_1;
    for(int i=month_1 ; i<12 ; i++)
    {
        number_1 += m1[i];
    }

    number_2 += day_2;
    for(int i=0 ; i<month_2-1 ; i++)
    {
        number_2 += m2[i];
    }
    //cout<<number_1<<" "<<number_2<<"\n";

    int all_year = year_2 - year_1 - 1;
    int all_day = number_1 + number_2 + (all_year*365);

    double answer1 = sin((2 * M_PI * all_day) / 23);
    double answer2 = sin((2 * M_PI * all_day) / 28);
    double answer3 = sin((2 * M_PI * all_day) / 33);

    cout<<all_day<<" "<<round(answer1*100.0)/100.0<<" "<<round(answer2*100.0)/100.0<<" "<<round(answer3*100.0)/100.0;
}