#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, i = 1;
    int X,Y;

    int min_1 = INT_MAX, max_1 = INT_MIN; //เส้น 1
    int min_2 = INT_MAX, max_2 = INT_MIN; //เส้น 2

    while(true)
    {
        cin>>X;
        if(X == -998 || X == -999)
            break;
        cin>>Y;

        if (i % 2 == 1) //คี่
        {
            min_1 = min(min_1, X);
            max_1 = max(max_1, X);

            max_2 = max(max_2, Y);
            min_2 = min(min_2, Y);
            
        }
        else //คู่
        {
            min_1 = min(min_1, Y);
            max_1 = max(max_1, Y);

            max_2 = max(max_2, X);
            min_2 = min(min_2, X); 
        }
        i++;
    }

    if(X == -998)
        cout<<min_1<<" "<<max_2;
    else
        cout<<min_2<<" "<<max_1;
}

//หาทั้ง min และ max ของแต่ละเส้น
//x คี่ จะเป็นเส้นเดียวกับ y คู่ และ เป็น x คู่ จะเป็นเส้นเดียวกับ y คี่