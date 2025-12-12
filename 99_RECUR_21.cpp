#include <iostream>
using namespace std;
const int R = 7, C = 7;
int target;
void floodfill(int x[][C], int r, int c, int e)
{
    if (r < 0 || r >= R || c < 0 || c >= C) return;

    // ถ้า cell นี้ถูกระบายแล้ว (== e) → ไม่ทำอะไร
    if (x[r][c] == e) return;

    int old = x[r][c]; // เก็บค่าปัจจุบันไว้ก่อน
    x[r][c] = e;       // ระบายสีใหม่

    // ไป 4 ทิศเฉพาะ cell ที่มีค่าเท่ากับ old
    if (r+1 < R && x[r+1][c] == old) floodfill(x, r+1, c, e);
    if (r-1 >= 0 && x[r-1][c] == old) floodfill(x, r-1, c, e);
    if (c+1 < C && x[r][c+1] == old) floodfill(x, r, c+1, e);
    if (c-1 >= 0 && x[r][c-1] == old) floodfill(x, r, c-1, e);
}
int main() {
    int x[][C] = {{0}, {0}, {0}, {0}, {0}, {0}, {0}};
    for (int r=0; r<R; ++r)
    {
        for (int c=0; c<C; ++c)
            cin >> x[r][c];
    }
        
    int row, col, e;
    cin >> row >> col >> e;

    floodfill(x, row, col, e);
    for (int r=0; r<R; ++r) {
        for (int c=0; c<C; ++c)
            cout << x[r][c] << ' ';
        cout << endl;
    }
}