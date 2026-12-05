#include <bits/stdc++.h>
using namespace std; 

int main(){ 
    int n, m; 
    cin >> n >> m; 
    vector<int> pos(n+1); 
    vector<int> nums(n+1);
    for(int i = 1; i <= n ; i++){
        int x; 
        cin >> x; 
        pos[x] = i; //At position x, we store the position i.
        nums[i] = x;  
    }
    //For example : 3 1 2 is stored as [0, 2, 3, 1] using 1-based position
    //So, when we swap(1 , 2), we are expected to have the arr 1 3 2 
    //But we are swapping pos to [0, 3, 2, 1]
    //which turns out the arr as: [3 2 1] which is different from [1, 3, 2] 
    //So, how can we correctly swap it? 
    //First, we need to find the number that are occupying pos 1 and pos 2, which are 
    //3 and 1. Then, we swap pos[3] and pos[1], which make our position array into [0, 1, 3, 2]
    //which can then be translated as: [1, 3, 2]

    int round = 1; 

    for(int i = 0; i < m; i++ ){
        int a, b; 
        cin >> a >> b; 
        int x = nums[a];
        int y = nums[b]; 
        swap(pos[x], pos[y]); 
        swap(nums[a], nums[b]); 
        round = 1;         
         for(int i = 1; i < n; i++){
            if (pos[i+1] < pos[i]){
                round ++; 
            }
        }

        for(int val: pos){
            cout << val << " "; 
        }
        cout << endl; 
    }

    return 0; 
}