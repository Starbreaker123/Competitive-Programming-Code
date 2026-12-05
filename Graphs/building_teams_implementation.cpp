#include <bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
vector<int> visited; 
//In here, we're gonna perform DFS algo to check whether we can assign colors on the node or not
bool biparte_check(int node){
    int curr = visited[node]; 
    int nColor = (curr == 1) ? 2:1; 
    for(int vertex : G[node]){
        if(visited[vertex] == 0){
            visited[vertex] = nColor;
            if (!biparte_check(vertex)){
                return false; 
            }
        }else if(visited[vertex] != nColor){
            return false; 
        }
    }
    return true; 
}
int main(){
    int n, m;
    cin >> n >> m;
    G.resize(n);
    visited.resize(n);
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        a--;
        b--;
        G[a].push_back(b);
        G[b].push_back(a); 
    }
    //Now, we're gonna loop through every node in this adjacency list to see if we can set team to them 
    bool valid = true; 
    for(int i = 0; i < n; i++){
        if (visited[i] == 0){
            visited[i] = 1; 
            if (!biparte_check(i)){
                valid = false;
                break; 
            }
        }
    }
    if (valid){
        for(int i = 0; i < n;i++){
            cout << visited[i] << "\n";
        }
    }else{
        cout << "IMPOSSIBLE" << endl; 
    }
}