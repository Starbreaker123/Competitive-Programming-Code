#include <bits/stdc++.h>
using namespace std;
/*
Algorithm:
Overall, to do this problem, we need to do floodfill BFS. This means we gonna start from position A, which we can find when we input in, then we gonna traverse it back to position B
During the process, we also have to store the distance from A to each grid cell, and watch out for wall and out of index as well. 
Then, how can we find the pathway? The idea is to store direction in a grid just like distance, and we will traverse it back afterwards.
But how exactly can we traverse back? First, we create a path where we will store our result. Then we start from B, with each character, we will reverse it back. U will r ++, D will r--, and so on.
At each step, we add them to path, and all done. 
*/
int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<string>> G(n, vector<string>(m)); 
    int pos_a_r = -1; int pos_a_c = -1;
    int pos_b_r = -1; int pos_b_c = -1;
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            char s;
            cin >> s;
            G[i][j] = s;
            if(s == 'A'){
                pos_a_c = j;
                pos_a_r = i;
            }else if(s == 'B'){
                pos_b_c = j;
                pos_b_r = i;
            }
        }
    }
    //Then we perform floodfill from A, but we need to record the cdirection change as well 
    vector<int> r_change = {0, 1, 0, -1}; 
    vector<int> c_change = {1, 0, -1, 0}; 
    //Directions are: right, down, left, up
    vector<string> direction_change = {"R", "D", "L", "U"};
    vector<vector<int>> dist(n, vector<int>(m ,-1)); //This is the distance
    vector<vector<string>> direction(n, vector<string>(m, "#"));
    dist[pos_a_r][pos_a_c] = 0; 
    queue<pair<int,int>> q; 
    q.push({pos_a_r, pos_a_c}); 
    while(!q.empty()){
        auto [r, c] = q.front();
        q.pop(); 
        //We perform BFS search here: 
        for(int i = 0; i < 4; i++){
            int nr = r + r_change[i]; 
            int nc = c + c_change[i]; 
            if(nr < 0 || nr >= n || nc < 0 || nc >= m){
                continue; 
            }if(G[nr][nc] == "#"){
                continue;
            }if(dist[nr][nc] != -1){
                continue; 
            }
            dist[nr][nc] = dist[r][c] + 1; 
            direction[nr][nc] = direction_change[i];
            q.push({nr, nc}); 
        }
    }
    if(dist[pos_b_r][pos_b_c] == -1){
        cout << "NO" << endl;
        return 0; 
    }
    cout<< "YES" << endl; 
    cout << dist[pos_b_r][pos_b_c] << endl; 

    //Here is where we traverse back; 
    string path = "";
    int nbr = pos_b_r;
    int nbc = pos_b_c; 
    while(nbr != pos_a_r || nbc != pos_a_c){
        char step = direction[nbr][nbc][0]; 
        if(step == 'U'){
            nbr++;
        }else if(step == 'R'){
            nbc--; 
        }else if(step == 'D'){
            nbr--; 
        }else{
            nbc++;
        }
        path += step; 
    } 

    for(int i = path.length() - 1; i >= 0; i--){
        cout << path[i];
    }
}