#include <bits/stdc++.h> 
using namespace std; 

int main(){
    int n, q;
    cin >> n >> q;
    vector<long long> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i]; 
    }
    vector<long long> psum(n+1); 
    for(int i = 0; i < n; i++){
        psum[i+1] = psum[i] + arr[i]; 
    }
    for(int i = 0; i < q; i++){
        int l, r; 
        cin >> l >> r; 
        cout << psum[r] - psum[l-1] << endl; 
    }
}