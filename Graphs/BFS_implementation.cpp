#include <bits/stdc++.h> 

using namespace std; 

//Here we perform BFS
void BFS(const vector<vector<int>>& G, int n, int v, vector<int>& visited){
    queue<int> q; 
    q.push(v);
    visited[v] = 1;
    //Here, we loop while the queue is empty
    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int vertex: G[u]){
            if (visited[vertex] != 1){
                visited[vertex] = 1;
                q.push(vertex); 
            }
        }
    }
    
}

int main(){
    int n, m; 
    cin >> n >> m;
    vector<vector<int>> G(n); 
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b;
        --a; --b; 
        G[a].push_back(b);
        G[b].push_back(a);
    }
    int components = 0;
    //Here, we will also have to define a city representatives for each component, that is the first element
    //that is in the component
    vector<int> city_reps; 
    vector<int> visited(n);
    //Here, we will perform BFS search: 
    for(int i = 0; i < n; i++){
        if(visited[i] != 1){
            city_reps.push_back(i);
            BFS(G, n, i, visited); 
            components++;
        }
    }
    cout << components - 1 << endl; 
    for(int i = 1; i < components; i++){
        cout << city_reps[i-1] + 1<< " " << city_reps[i] + 1 << endl;
    }
}