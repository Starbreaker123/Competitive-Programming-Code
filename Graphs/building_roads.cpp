#include <bits/stdc++.h>
using namespace std;
int main(){
    int n, m; 
    cin >> n >> m; //In this, we have n buildings and m roads between them, so we're gonna use adjacency list
    vector<vector<int>> G(n); 
    for(int i = 0; i < m; i++){
        int a, b;
        cin >> a >> b; 
        a--; 
        b--;
        G[a].push_back(b);
        G[b].push_back(a); 
    }
    vector<int> city_reps;//This is the vector where we will store components that have not been connected. 
    vector<int> visited(n, 0); //The vector tells whether we've visited the node or not.
    queue<int> q; //This queue will store the nodes we need to visit
    int components = 0; //The total components
    for(int i = 0; i < n; i++){
        if (visited[i] == 1){
            continue; 
        }
        //If not visited, we will perform BFS to it to see if there's any other node to check mark it
        visited[i] = true; //We visited the node
        q.push(i); //Add the node to the queue
        city_reps.push_back(i); //push it back to the city_reps
        while(!q.empty()){
            int u = q.front(); 
            q.pop(); 
            for(auto vertex: G[u]){
                if(visited[vertex] != 1){
                    visited[vertex] = 1; 
                    q.push(vertex); 
                }
            }
        }
        components++;//We increase the amount of component. In the case of 1 component, it is 1 whole connected! 
        
    }
    cout << components - 1 << endl; 
    for(int i = 0; i < city_reps.size() - 1; i++){
        cout << city_reps[i] + 1 <<" " << city_reps[i+1] + 1 << endl;
    }
    
    
}