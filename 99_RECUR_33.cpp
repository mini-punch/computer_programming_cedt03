#include<bits/stdc++.h>
using namespace std;
map <int ,vector<int>> room;
vector <int> path;
set <int> visited; // กันไม่ให้ loop อินฟินิตี้
void go(int currentRoom)
{
    if(visited.count(currentRoom)) return;
    // ถ้าเจอห้องนี้แล้ว → หยุด (กัน cycle)
    visited.insert(currentRoom);
    path.push_back(currentRoom);
    auto itr = room.find(currentRoom);
    if(itr != room.end())
    {
       for(auto nextRoom : itr->second)
            go(nextRoom);
    }
    
}
int main()
{
    int warp, st, ed, a, b;
    cin >> warp >> st >> ed;
    for(int i = 0 ; i < warp ; i++)
    {
        cin >> a >> b;
        room[a].push_back(b);
    }

    go(st);

    if (find(path.begin(), path.end(), ed) != path.end())
        cout << "yes";
    else cout << "no" ;
}