#include<bits/stdc++.h>
using namespace std;
int main()
{
    string student1, student2;
    double gpax1, gpax2;
    char cal1_1, cal1_2, cal2_1, cal2_2, comprog_1, comprog_2;
    bool chk1=true,chk2=true;

    cin>>student1>>gpax1>>comprog_1>>cal1_1>>cal2_1;
    cin>>student2>>gpax2>>comprog_2>>cal1_2>>cal2_2;

    //cout<<gpax1<<" "<<gpax2<<endl;

    if(comprog_1 != 'A' || cal1_1 > 'C' || cal2_1 > 'C')
        chk1=false;
    if(comprog_2 != 'A' || cal1_2 > 'C' || cal2_2 > 'C')
        chk2=false;

    if(chk1 == false && chk2 == true)
        cout<<student2;
    else if(chk2 == false && chk1==true)
        cout<<student1;
    else if (chk1==true && chk2 == true)
    {
        if (gpax1 > gpax2)
            cout<<student1;
        else if (gpax2 > gpax1)
            cout<<student2;
        else
        {
            if (cal1_1 < cal1_2)
                cout<<student1;
            else if (cal1_2 < cal1_1)
                cout<<student2;
            else
            {
                if (cal2_1 < cal2_2)
                    cout<<student1;
                else if (cal2_2 < cal2_1)
                    cout<<student2;
                else
                    cout<<"Both";
            }
        }
    }
    else cout<<"None";
}