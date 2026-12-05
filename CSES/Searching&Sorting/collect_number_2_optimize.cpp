#include <bits/stdc++.h>
using namespace std; 

int main(){
    int n, m;
    cin >> n >> m; 
    vector<int> nums(n+1);
    vector<int> pos(n+1); 
    //We take input in
    for(int i = 1; i <= n; i++){
        int x; 
        cin >> x; 
        nums[i] = x;
        pos[x] = i; 
    }
    //Then, we gonna perform our algorithms. 
    //First, we calculate the initial rounds first
    int round = 1; 

    for(int i = 1; i < n; i++){
        if(pos[i + 1] < pos[i]){
            round++; 
        }
    }

    //Then, we start to traverse the queries 
    for(int i = 0; i < m; i++){
        int a, b;
        int x, y; 
        cin >> a >> b; //positions 
        if(a > b){
            swap(a,b); 
        }
        x = nums[a]; 
        y = nums[b]; //Values we want to swap 
        //WE perform the swap 
        swap(pos[x], pos[y]); 
        swap(nums[a], nums[b]); 
        //Here, we check the sets of conditions 

        if(pos[x - 1] > a && pos[x - 1] < b){
            round --;
        }
        if(pos[x+1] > a && pos[x+1] < b){
            round ++; 
        }
        if(pos[y-1] > a && pos[y - 1] < b){
            round ++; 
        }
        if(pos[y+1] > a && pos[y+1] < b){
            round --; 
        }

        //However, there are cases where x and y are consecutive number, so the above conditions cannot run, Thus we have to
        //Derive cases for them 
        if(y == x + 1){
            round ++;
        }else if(y == x - 1){
            round --; 
        }

        cout << round << endl; 
    }


}