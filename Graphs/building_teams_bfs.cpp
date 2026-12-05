#include <bits/stdc++.h>
using namespace std; 

int main(){
    int n, m;
    cin >> n >> m; 
    vector<vector<int>> G(n); 
    //Process input
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        --a; --b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    //After processing input, we want to define other variables 
    bool valid = true;
    vector<int> visited(n); //This visited will also represent our color
    //Then, we perform BFS: 
    for(int i = 0; i < n; i++){
        if(visited[i] != 0){
            continue; 
        }
        queue<int> q; 
        q.push(i);
        visited[i] = 1; 
        while(!q.empty()){
            int u = q.front();
            q.pop();
            int vertexColor = 0;
            if(visited[u] == 1){
                vertexColor = 2;
            }else{
                vertexColor = 1;
            }
            for(int vertex: G[u]){
                if(visited[vertex] == 0){
                    visited[vertex] = vertexColor;
                    q.push(vertex); 
                }else if(visited[vertex] != vertexColor){
                    valid = false; 
                }
            }
        }
    }
    if(valid){
        for(int i = 0; i < n; i++){
            cout << visited[i] << "\n";
        }
    }else{
        cout << "IMPOSSIBLE" << endl; 
    }

}