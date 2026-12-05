#include <bits/stdc++.h> 

using namespace std; 

int main(){
    freopen("mixmilk.in", "r", stdin); 
    vector<vector<int>> our_input(3); 
    for(int i = 0; i < 3; i++){
        int capacity; 
        int milk; 
        scanf("%d %d", &capacity, &milk); 
        vector<int> mil = {capacity, milk};
        our_input[i] = mil;
    }
    for(int i = 0; i < 33; i++){
        //bucket1 --> bucket2: 
        int poured = min(our_input[1][0]-our_input[1][1], our_input[0][1]);
        our_input[0][1] -= poured;
        our_input[1][1] += poured;
        //bucket2 --> bucket3:
        poured = min(our_input[2][0] - our_input[2][1], our_input[1][1]);
        our_input[1][1] -= poured;
        our_input[2][1] += poured;
        //bucket3 --> bucket1:
        poured = min(our_input[0][0]-our_input[0][1], our_input[2][1]); 
        our_input[2][1] -= poured; 
        our_input[0][1] += poured;
    }
    int poured = min(our_input[1][0]-our_input[1][1], our_input[0][1]);
    our_input[0][1] -= poured;
    our_input[1][1] += poured;
    freopen("mixmilk.out", "w", stdout);
    for(int i = 0; i < 3; i++){
       printf("%d\n", our_input[i][1]);
    }
}