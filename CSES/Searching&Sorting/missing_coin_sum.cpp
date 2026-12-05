#include <bits/stdc++.h> 

using namespace std; 

int main(){
    int n; 
    cin >> n; 
    vector<long long> arr(n);
    for(int i = 0; i < n; i ++){
        cin >> arr[i]; 
    }

    sort(arr.begin(), arr.end()); 
    long long largest_sum = 0; 
    long long ans = 0;
    for(int i = 0; i < n; i++){ 
        if (arr[i] > largest_sum + 1){
            ans = largest_sum + 1; 
            cout << ans << endl;
            return 0; 
        }
        largest_sum = largest_sum + arr[i]; 
    }
    cout << largest_sum + 1 << endl; 
}