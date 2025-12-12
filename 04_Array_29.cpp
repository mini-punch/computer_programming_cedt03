#include<bits/stdc++.h>                             
using namespace std;                                                                        
int overlap_area(int r1[], int r2[]){
    int w = min(r1[2],r2[2]) - max(r1[0],r2[0]); // minขอบขวา - maxขอบซ้าย
    int h = min(r1[3],r2[3]) - max(r1[1],r2[1]); // minขอบบน - maxขอบล่าง
    if(w < 0 || h < 0)
        return 0;
    return w*h;
}
int main(){                                               
    int n;                                      
    cin >> n;                                   
    int r[n][4];
    for(int i = 0 ; i < n ; i++){
        cin >> r[i][0] >> r[i][1] >> r[i][2]>> r[i][3] ;
    }

    int max_ov = 0;
    for(int i=0; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            int ov = overlap_area(r[i], r[j]); //ส่งไป 4 ช่อง
            max_ov = max(max_ov, ov);
        }
    }
    if(max_ov == 0) cout<<"No overlaps"<<endl;
    else{
        cout<<"Max overlapping area = " << max_ov <<endl;
    }
    for(int i=0; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            int ov = overlap_area(r[i], r[j]); //ส่งไป 4 ช่อง
            if(ov == max_ov)
                cout<< "rectangles " << i << " and " << j <<endl;
        }
    }
}                                             
