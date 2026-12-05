#include <bits/stdc++.h> 
using namespace std; 
const int MAX_N = 1000; 

int grid[MAX_N][MAX_N]; 
int row_num; 
int col_num; 
bool visited[MAX_N][MAX_N]; 
int curr_size = 0;


void floodfill(int r, int c, int color){
    if((r < 0 || r >= row_num || c < 0 || c >= col_num)
        || grid[r][c] != color
        || visited[r][c]
    ){
        return; 
    }
    visited[r][c] = true; 
    curr_size++; //Increment the size for each square we visit

    floodfill(r, c + 1, color);
    floodfill(r, c - 1, color);
    floodfill(r - 1, c, color); 
    floodfill(r + 1, c, color);

}

int main(){
    int n, m;
    cin >> n >> m;
    row_num = n; 
    col_num = m; 
    int rooms = 0;
    // take input
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            char s;
            cin >> s;
            if(s == '#'){
                grid[i][j] = 0;
            }else{
                grid[i][j] = 1; 
            }
        }
    }
    for(int i = 0; i < row_num; i++){
        for (int j = 0; j < col_num; j++){
            //In this, we want to find where it is 1 and unvisited. So that we can increment our room.
            if (grid[i][j] == 1 && !visited[i][j]){
                rooms ++;
                floodfill(i,j,1);
            }
        }
    }
    cout << rooms << '\n';

}