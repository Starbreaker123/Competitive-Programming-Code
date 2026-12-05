#include <bits/stdc++.h>
using namespace std; 

int main(){
    freopen("mowing.in", "r", stdin);
    freopen("mowing.out", "w", stdout);
    int n;
    cin >> n;

    vector<vector<int>> last_visit(2001, vector<int>(2001, -1)); //This will also store the time we visited as well 
    int curr_x = 1000;
    int curr_y = 1000;
    int current_time = 0; 
    int x = 1000*1000 + 1; 
    last_visit[curr_y][curr_x] = current_time; 

    for(int i = 0; i < n; i++){
        string s; 
        int change; 
        cin >> s;
        cin >> change; 
        int dirx = 0;
        int diry = 0;
        if(s == "N"){
            diry = -1; 
        }else if(s == "S"){
            diry = 1; 
        }else if(s == "E"){
            dirx = -1; 
        }else if(s == "W"){
            dirx = 1; 
        }
        for(int i = 0; i < change; i++){
            curr_x += dirx;
            curr_y += diry; 
            current_time++; 
            if (last_visit[curr_y][curr_x] > -1){
                int time_difference = current_time - last_visit[curr_y][curr_x]; 
                if (time_difference < x){
                    x = time_difference; 
                }
            }
            last_visit[curr_y][curr_x] = current_time; 
        }
    }
    if(x < 1000*1000 + 1){
        cout << x << endl; 
    }else{
        cout << -1 << endl; 
    }
}