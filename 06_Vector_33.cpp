#include <bits/stdc++.h>
using namespace std;

int main()
{
    // tuple = {เศษ, จำนวนสส, คะแนนดิบ, ชื่อพรรค}
    vector<tuple<double, long long, long long, string>> pt;
    // tuple = {จำนวนสส, คะแนนดิบ, ชื่อพรรค}
    vector<tuple<long long, long long, string>> result;

    string party;
    long long n, sum = 0, total_pt = 0;
    while (cin >> party)
    {
        if (party == "END") break;
        cin >> n;
        pt.push_back(make_tuple(0, 0, n, party));
        sum += n;
    }

    // คะแนนต่อที่นั่ง
    double score_per_ppl = (double)sum / 100.0;

    // คำนวณจำนวนที่นั่งเบื้องต้น + เศษ
    for (int i = 0; i < pt.size(); ++i)
    {
        double score = (double)get<2>(pt[i]) / score_per_ppl;
        double fl = score - floor(score);

        get<0>(pt[i]) = fl;
        get<1>(pt[i]) = (long long)floor(score);
        total_pt += get<1>(pt[i]);
    }

    // แจกเก้าอี้เพิ่มถ้ายังไม่ครบ 100
    if (total_pt < 100)
    {
        sort(pt.begin(), pt.end(), [](auto &a, auto &b) {
            if (get<0>(a) == get<0>(b)) return get<2>(a) > get<2>(b);
            return get<0>(a) > get<0>(b);
        });

        int extra = 100 - total_pt;
        for (int i = 0; i < extra; i++)
        {
            get<1>(pt[i])++;
        }
    }

    // สร้าง result (เฉพาะพรรคที่ได้ ≥1 ที่นั่ง)
    for (int i = 0; i < pt.size(); i++)
    {
        if (get<1>(pt[i]) > 0)
            result.push_back(make_tuple(get<1>(pt[i]), get<2>(pt[i]), get<3>(pt[i])));
    }

    // เรียง output: จำนวนสส มาก→น้อย, ถ้าเท่ากันเรียงคะแนนมาก→น้อย
    sort(result.begin(), result.end(), [](auto &a, auto &b) {
        if (get<0>(a) == get<0>(b)) return get<1>(a) > get<1>(b);
        return get<0>(a) > get<0>(b);
    });

    // แสดงผล
    for (int i = 0; i < result.size(); i++)
    {
        cout << get<2>(result[i]) << ' '   // ชื่อพรรค
             << get<0>(result[i]) << ' '   // จำนวน ส.ส.
             << get<1>(result[i]) << endl; // คะแนนดิบ
    }
}
