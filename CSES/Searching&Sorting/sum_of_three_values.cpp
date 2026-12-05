#include <bits/stdc++.h>
using namespace std; 
//IN this problem, we'll be using three pointers 

int main(){
    int n;
    long long x; 
    cin >> n >> x; 
    vector<vector<long long>> arr(n, vector<long long>(2)); 

    for(int i = 0; i < n; i++){
        long long x;
        cin >> x; 
        arr[i][0] = x; 
        arr[i][1] = i; 
    }

    sort(arr.begin(), arr.end()); 
}