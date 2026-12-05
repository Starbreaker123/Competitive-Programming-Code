#include <bits/stdc++.h>
using namespace std; 
int main(){
    int n; 
    cin >> n;
    vector<pair<long long, long long>> arr(n);
    for(int i = 0; i < n; i++){
        long long a, b;
        cin >> a >> b;
        arr[i] = {a, b}; 
    }
    sort(arr.begin(), arr.end()); 
    long long reward = 0; 
    long long time = 0;
    for(int i = 0; i < n; i++){
        time += arr[i].first; 
        reward += arr[i].second - time; 
    }
    cout << reward << endl;

}