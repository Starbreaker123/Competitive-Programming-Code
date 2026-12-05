#include <bits/stdc++.h>

using namespace std;

int main(){
    int n;
    cin >> n;
    vector<pair<long long, long long>> arr;
    for(int i = 0; i < n; i++){
        long long a, b;
        cin >> a >> b; 
        arr.push_back({b, a}); 
    }
    sort(arr.begin(), arr.end());
    int count = 0; 
    long long end = 0;
    for (int i = 0; i < n; i++){
        long long start = arr[i].second; 
        if(start >= end){
            count++;
            end = arr[i].first; 
        }else{
            continue;
        }
    }
    cout << count << endl;
}