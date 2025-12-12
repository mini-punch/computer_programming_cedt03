#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long store, icd;
    cin >> store >> icd;
    vector<long long> fm;
    long long f;
    while (store--) {
        cin >> f;
        fm.push_back(f);
    }

    int cmd;
    while (icd--) {
        cin >> cmd;
        if (cmd == 1) {
            cin >> f;
            fm.push_back(f);
        }
        else if (cmd == 2) {
            if (!fm.empty()) fm.erase(fm.begin());
        }
        else if (cmd == 3) {
            if (!fm.empty()) fm.pop_back();
        }
        else if (cmd == 4) {
            cin >> f;
            for (size_t i = 0; i < fm.size(); i++)
                fm[i] += f;
        }
        else if (cmd == 5) {
            cin >> f;
            // ลบทุกค่า < f
            fm.erase(remove_if(fm.begin(), fm.end(),
                               [&](long long x){ return x < f; }),
                     fm.end());
        }
        else if (cmd == 6) {
            cin >> f;
            long long sum = 0;
            while (f-- && !fm.empty()) {
                sum += fm.back();
                fm.pop_back();
            }
            fm.insert(fm.begin(), sum);
        }
    }

    long long total_fm = 0;
    for (auto &x : fm)
        total_fm += x;

    cout << fm.size() << ' ' << total_fm;
}
