#include <bits/stdc++.h>
using namespace std; 
const int MAX_N = 1000; 

int grid[MAX_N][MAX_N]; 
int row_num; 
int col_num; 
bool visited[MAX_N][MAX_N]; 
int curr_size = 0; //reset to 0 each time we reach a new component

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
    for(int i = 0; i < row_num; i ++){
        for(int j = 0; i < col_num; j++){
            if(!visited[i][j]){
                curr_size = 0; 
				/*
				 * start a flood fill if the square hasn't already been visited,
				 * and then store or otherwise use the component size
				 * for whatever it's needed for
				 */
                floodfill(i, j, grid[i][j]);                
            }
        }
    }
    return 0;
}