#include <bits/stdc++.h> 
using namespace std; 

int main(){
    //we need to find the maximum subarray sum 
    //WE are gonna use prefix sum 
    int n; 
    cin >> n; 
    vector<long long> arr(n); 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    vector<long long> psum(n+1, 0);

    for(int i = 0; i < n; i++){
        psum[i+1] = psum[i] + arr[i];
    }
    //For this, we need to keep track of the maximum difference in our psum 
    //For each subtotal, we minus the current subtotal with the minimum psum,
    //then we compare that with the max_diff currently.
    //Furthermore, for each subtotal, we also have to keep track of the minimum subtotal for us to operate the max sum on. 
    long long max_diff = LLONG_MIN; 
    long long min_psum = 0;

    for (int i = 1; i <= n; i++){
        max_diff = max(psum[i] - min_psum, max_diff);
        min_psum = min(psum[i], min_psum);
    }

    cout << max_diff << "\n";
    return 0; 
}