#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n;
    string dp;
    map <string, int> seat; //{department, seat_avaliable};
    map <string ,string> dept; //{student id, department};

    while(n--)
    {
        cin >> dp >> m;
        seat[dp] = m;
    }

    cin >> n;
    string sid, d1, d2, d3, d4;
    double sc;
    vector <tuple <double, string, vector<string>>> selection;
    while(n--)
    {
        cin >> sid >> sc >> d1 >> d2 >> d3 >> d4 ;
        selection.push_back({-sc, sid, {d1, d2, d3, d4}}); //ทำให้ค่ามากไปน้อย
    }

    sort(selection.begin(), selection.end());
    for(auto &t : selection)
    {
        sid = get<1>(t);
        for(auto dp : get<2>(t))
        {
            if(seat[dp] > 0)
            {
                dept[sid] = dp;
                --seat[dp];
                break;
            }
        }
    }
    for(auto &p : dept)
        cout << p.first << ' ' << p.second << endl;
}