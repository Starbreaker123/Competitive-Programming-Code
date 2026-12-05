#include <bits/stdc++.h>
using namespace std; 
int main(){
    int n; 
    cin >> n; 
    vector<int> pos(n+1); 
    for(int i = 0; i < n; i++){
        int x;
        cin >> x; 
        pos[x] = i; 
    }

    int round = 1; 
    for(int i = 1; i < n; i++){ //With this, we need to create a vector of size n + 1 --> so that we can travers to position n. 
        if(pos[i + 1] < pos[i]){
            round ++; 
        }
    }
    cout << round << endl; 


}
