#include <bits/stdc++.h>
using namespace std; 
int knapsacl(vector<vector<int>> opt, int i, int c, int n, vector<int> w, vector<int> v){
    if(i > n){
        return 0;
    }
    if(opt[i][c] != -1){
        return opt[i][c]; 
    }
    //not taking item 
    int best = knapsacl(opt, i + 1, c, n, w, v); 
    if(c >= w[i]){
        int other = knapsacl(opt, i + 1, c - w[i], n, w, v) + v[i];
        if(other > best){
            best = other;
        }
    } // we are able to add the item, so we take the item
    return best; 
}

int tabulate(int n, int c, vector<int> w, vector<int> v){
    vector<vector<int>> opt(n, vector<int>(c+1)); 
    for(int i = 0; i < n; i++){
        opt[i][0] = 0; 
    }
    for(int j = 0; j < w[n-1]; j++){
        opt[n-1][j] = 0; 
    }
    for(int j = w[n-1]; j <= c; j++){
        opt[n-1][j] = v[n-1]; 
    }

    for(int i = n - 2; i >= 0; i--){
        for(int j = 0; j <= c; j++){
            //Solve for opt[i][j]
            int best = opt[i+1][j];
            if(j >= w[i]){
                //have enough space to take item i
                int other = opt[i+1][j-w[i]] + v[i];
                if(other > best){
                    best = other; 
                }
            }
            opt[i][j] = best; 
        }
    }
    return opt[n-1][c]; 
}