#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, m; 
    cin >> n >> m;
    
    vector<vector<int>> G(n); 
    vector<int> visited(n);
    vector<int> parent(n, -1); 

    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        --a; --b;
        G[a].push_back(b);
        G[b].push_back(a); 
    }
    
    //Uolevi is 1, and Maija is n. 
    //We just need to perform BFS with the node 1. 
    queue<int> q; 
    q.push(0); 
    visited[0] = 1; 
    int index = 0; 
    while(!q.empty()){
        int u = q.front();
        q.pop();
        index++; 
        for(int vertex: G[u]){
            if(visited[vertex] == 1){
                continue; 
            }else if(visited[vertex] == 0){
                visited[vertex] = 1;
                parent[vertex] = u; 
                q.push(vertex); 
            }
        }
    }

    if(visited[n-1] == 0){
        cout <<"IMPOSSIBLE";
        return 0;
    }

    int curr = n - 1; //This is 0-based index
    vector<int> path; 
    while(curr != -1){
        path.push_back(curr + 1);
        curr = parent[curr]; //We repeatedly traverse the parent of curr 
    }
    cout << path.size() << endl; 
    for(int i = path.size() - 1; i >= 0; i--){
        cout << path[i] << " ";
    }

}