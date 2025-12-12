#include<bits/stdc++.h>
using namespace std;
int main()
{
    int lift_num; cin >> lift_num ;
    int lift[lift_num][3]; 
    int score;

    for(int i = 0 ; i < lift_num ; i++)
    {
        cin>>lift[i][0]>>lift[i][1]>>lift[i][2];
        //หมายเลข ชั้นปัจจุบัน ชั้นที่จะไป
    }

    int question; cin >> question;
    int answer[question];
    for(int i = 0 ; i < question ; i++)
    {
        int min_work = INT_MAX;
        int min_lift = -1;
        int current_floor, go_floor;
        cin>> current_floor >> go_floor ;

        for(int j = 0 ; j < lift_num ; j++)
        {
            if(current_floor > go_floor) //ลิฟต์ลง
            {
                if(current_floor <= lift[j][1] && current_floor >=lift[j][2]) //ถ้าผู้โดยสารอยู่ระหว่างชั้นปลายทางของลิฟต์กับชั้นปัจจุบันของลิฟต์ (ทิศทางลง)
                    score = abs(lift[j][2] - go_floor); // ให้ลิฟต์ไปถึงชั้นปลายทางของตัวเองแล้วลงต่อถึง go_floor
                else score = abs(lift[j][2] - current_floor) + (current_floor - go_floor); // ไม่ครอบคลุม → วิ่งมาหาผู้โดยสารก่อน แล้วลงไปยังเป้าหมาย
            }
            else // กรณีผู้โดยสารจะขึ้น (จากชั้นต่ำไปชั้นสูง หรือเท่ากัน)
            {
                if(current_floor >= lift[j][1] && current_floor <=lift[j][2])  // ถ้าผู้โดยสารอยู่ในช่วงทางขึ้นของลิฟต์ j
                    score = abs(lift[j][2] - go_floor); // ใช้งานวิ่งต่อจากปลายทางลิฟต์ไปยังจุดหมายผู้โดยสาร
                else score = abs(lift[j][2] - current_floor) + (go_floor - current_floor); // ไม่ครอบคลุม → วิ่งมารับก่อน แล้วขึ้นไปยังเป้าหมาย
            }
            answer[j] = score;
            score = 0;

            if (min_lift == -1 || answer[j] < min_work || (answer[j] == min_work && lift[j][0] < lift[min_lift][0]))
            {
                min_work = answer[j];
                min_lift = j;
            }
        }
        cout<< ">> " << lift[min_lift][0]<<endl;
    }
}