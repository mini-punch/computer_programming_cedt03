#include <bits/stdc++.h>
using namespace std;
map<int, vector<int>> room;
vector<int> path;
int st, ed;
bool f = false;
void go(int currentRoom){
    path.push_back(currentRoom);
    if (currentRoom == ed) {
        f = true;
        for (int i = 0; i < path.size(); i++) {
            if (i) cout << " -> ";
            cout << path[i];
        }
        cout << "\n";
        path.pop_back();
        return;
    }
    auto itr = room.find(currentRoom);
    if (itr != room.end()) {
        for (auto nextRoom : itr->second) {
            go(nextRoom);
        }
    }
    path.pop_back(); // backtrack
}

int main()
{
    int warp, a, b;
    cin >> warp >> st >> ed;
    for (int i = 0; i < warp; i++) {
        cin >> a >> b;
        room[a].push_back(b);
    }
    // จัดการข้อมูลซ้ำ และเรียงแค่ครั้งเดียว
    for (auto &p : room) {
        sort(p.second.begin(), p.second.end());
        p.second.erase(unique(p.second.begin(), p.second.end()), p.second.end());
    }
    go(st);
    if (!f) cout << "no\n";
    return 0;
}
