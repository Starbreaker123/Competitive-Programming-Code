#include <bits/stdc++.h>

using namespace std;

int main(){
    freopen("cbarn.in", "r", stdin);
    freopen("cbarn.out", "w", stdout); 
    int n;
    int sum = 0;
    cin >> n; 
    vector<int> arr(n); 
    
    for(int i = 0; i < n; i++){
        int m; 
        cin >> m;
        sum += m;  
        arr[i] = m;
    }
    int min_distance = INT_MAX;
    for(int i = 0; i < n; i++){
        int pointer = 0;
        int sum_i = sum; 
        int distance = 0;
        while(pointer < n){
            int curr = arr[(pointer + i) %n];
            sum_i = sum_i - curr;
            distance += sum_i;
            pointer ++; 
        }
        min_distance = min(distance, min_distance);
    }
    cout << min_distance << endl;
}