#include <bits/stdc++.h>

using namespace std; 

int main(){
    int n, x; 
    cin >> n >> x; 
    vector<pair<int, int>> arr(n); 
    
    for(int i = 0; i < n; i++){
        int x; 
        cin >> x; 
        arr[i].first = x; 
        arr[i].second = i + 1; 
    }

    //Now, we will sort the array
    sort(arr.begin(), arr.end());
    //Now, we will use two pointers technique 
    int i = 0; 
    int j = n-1; 

    while( i < j){
        int sum = arr[i].first + arr[j].first;
        if(sum == x){
            cout << arr[i].second << " " << arr[j].second << endl;
        }
        else if(sum < x){
            i++;
        }
        else if( sum > x){
            j--; 
        }
    }
    cout << "IMPOSSIBLE" << endl; 
    return 0; 
}