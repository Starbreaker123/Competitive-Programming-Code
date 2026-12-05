#include <bits/stdc++.h> 

using namespace std; 

vector<vector<int>> opt; 

int binom(vector<vector<int>> opt, int n, int k){
    if(opt[n][k] != - 1){
        return opt[n][k]; 
    }
    int total = binom(opt, n - 1, k) + binom(opt, n - 1, k - 1); 
    opt[n][k] = total;
    return total; 
}

int binom_tabulation(int n, int k){
    vector<vector<int>> opt(n+1, vector<int>(k+1)); //We need to set this as n+1,and k+1 because we want to access opt[n][k]. 
    //This is our base case
    for(int i = 0; i <=n; i++){
        opt[i][0] = 1;
        opt[i][i] = 1;
    }
    //This is our recurrence relationship. 
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= i; j++){
            opt[i][j] = opt[i-1][j] + opt[i-1][j-1]; 
        }
    }
    return opt[n][k]; 
}