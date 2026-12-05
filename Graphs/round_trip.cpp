#include <bits/stdc++.h>
using namespace std; 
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
    queue<int> q; 
    vector<int> visited(n); 
    vector<int> parent(n, -1); 
    int cycle_start = -1;
    int cycle_end = -1; 
    for(int i = 0; i < n; i++){
        if(visited[i] == 1){
            continue;
        }
        q.push(i); 
        visited[i] = 1; 
        parent[i] = -1; 
        while(!q.empty() && cycle_start == -1){
            int u = q.front(); 
            q.pop();
            for(int vertex: G[u]){
                if(visited[vertex] != 1){
                    visited[vertex] = 1;
                    parent[vertex] = u;  
                    q.push(vertex); 
                }
                //If the neighbor is visited and not a parent, a cycle is detected
                else if ((visited[vertex] == 1) && (vertex != parent[u])){
                    cycle_start = u; 
                    cycle_end = vertex; 
                    break; 
                }
            }
        }
    }

    if(cycle_start == -1){
        cout << "IMPOSSIBLE" << endl;
        return 0; 
    }
    //1. mark every ancestor of cycle start
    vector<int> ancestor(n, 0); 
    for(int v = cycle_start; v != -1; v = parent[v]){
        ancestor[v] = 1; 
    }
    //2. Walk backwards from cycle_end until reaching a marked node. Save this branch for later
    vector<int> otherBranch;
    int common = cycle_end; 
    while(!ancestor[common]){
        otherBranch.push_back(common); 
        common = parent[common]; 
    }
    //3. walk from cycle start to common 
    vector<int> path; 
    for(int v= cycle_start; v!= common; v=parent[v]){
        path.push_back(v);
    }
    path.push_back(common); 
    // 4. Reverse the other branch to walk DOWN toward cycleEnd.
    reverse(otherBranch.begin(), otherBranch.end());

    for (int v : otherBranch) {
        path.push_back(v);
    }

    // 5. Close the cycle using the edge cycleEnd -> cycleStart.
    path.push_back(cycle_start);

    cout << path.size() << '\n';

    for (int v : path) {
        cout << v + 1 << ' '; // Convert back to 1-based labels.
    }
    cout << '\n';

}