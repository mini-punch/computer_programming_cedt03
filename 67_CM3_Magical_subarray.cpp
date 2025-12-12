#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;                        // อ่านขนาดอาเรย์
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];  // อ่านค่าในอาเรย์

    long long ans = 0;               // ตัวนับผลลัพธ์

    // ลองทุกจุดเริ่มต้นของ subarray
    for (int l = 0; l < n; l++) {
        vector<bool> seen(n + 1, false);   // ใช้เช็คเลขซ้ำ
        int minv = INT_MAX;
        int maxv = INT_MIN;
        bool ok = true;                    // flag ไว้บอกว่ายังเป็นไปได้ไหม

        // ขยายปลาย subarray ไปเรื่อย ๆ
        for (int r = l; r < n; r++) {
            int x = a[r];

            // ถ้าเจอเลขที่นอกเงื่อนไขก็หยุดเลย
            if (x <= 0 || x > n) { ok = false; break; }
            if (seen[x]) { ok = false; break; }
            seen[x] = true;

            // อัปเดต min / max
            minv = min(minv, x);
            maxv = max(maxv, x);

            int len = r - l + 1;   // ความยาว subarray ตอนนี้

            // ถ้าเข้าเงื่อนไข permutation ของ 1..len
            if (minv == 1 && maxv == len) {
                ans++;
            }
        }
    }

    cout << ans << "\n";
    return 0;
}
