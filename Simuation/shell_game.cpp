#include <bits/stdc++.h>

using namespace std; 

int main(){
    freopen("shell.in", "r", stdin); 

    int n;
    scanf("%d", &n); 
    //The input will be a, b, g where position a and b are swapped
    //g will be the guess
    //The algorithm will be: 
    //- We simulate the pebble under each shell
    //  - Then we perform the swap. 
    //  - If Elsie guessed right, we increased the count
    //  - At the end of the situation, we will compare it  with others. 
    vector<vector<int>> our_input(n); 
    for(int i = 0; i < n; i++){
        int a, b, g;
        scanf("%d %d %d", &a, &b, &g);
        our_input[i].push_back(a);
        our_input[i].push_back(b);
        our_input[i].push_back(g);
    }
    int max_count = 0;
    for(int j = 0; j < 3; j++){
        vector<int> pos(3);
        pos[j] = 1;
        int count = 0; 
        for(int i = 0; i < n; i++){
            int a, b, g; 
            a = our_input[i][0]; --a; 
            b = our_input[i][1]; --b;
            g = our_input[i][2]; --g;
            swap(pos[a], pos[b]);
            if(pos[g] == 1){
                count++;
            }
        } 
        max_count = max(max_count, count); 
    }
    freopen("shell.out", "w", stdout);
    printf("%d\n", max_count); 

}