#include <bits/stdc++.h>

using namespace std; 

vector<long long> psum(const vector<int> &arr){ 
    vector<long long> psum(arr.size() + 1); 
    for(int i = 0; i < arr.size(); i++){
        psum[i+1] = psum[i] + arr[i];
    }
    return psum;
}

int main(){
    int N, Q;
    cin >> N >> Q;
    vector<int> nums(N);
    for(int i = 0; i < N; i++){cin >> nums[i];}
    vector<long long> prefix_arr = psum(nums); 
    for(int i = 0; i < Q; i++){
        int a, b;
        cin >> a >> b;
        cout << prefix_arr[b] - prefix_arr[a-1] << "\n";
    }
}