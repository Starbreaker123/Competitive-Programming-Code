#include <bits/stdc++.h>
using namespace std; 


int count_trees(int n, vector<int>& opt){
    if (opt[n] != -1){ // This part is really important
        return opt[n]; 
    }
    int total = 0; 
    for(int i = 1; i <= n; i++){
        total += count_trees(i-1, opt)*count_trees(n-i, opt); 
    }
    opt[n] = total;
    return total; 

}

int num_trees(int n){
    vector<int> opt(n+1, -1); 
    opt[0] = 1; 
    opt[1] = 1; 
    for(int i = 2; i <= n; i++){
        int total = 0; 
        for(int j = 1; j <= i; j++){
            total += opt[j-1] * opt[i-j];
        }
        opt[i] = total; 
    }
    return opt[n];
}
int main(){
    int n;
    n = 50;
    vector<int> opt(n + 1, -1);
    opt[0] = 1;
    opt[1] = 1;
    int x = count_trees(3, opt); 
    cout << x << endl;
    int y = num_trees(3); 
    cout << y << endl;
}