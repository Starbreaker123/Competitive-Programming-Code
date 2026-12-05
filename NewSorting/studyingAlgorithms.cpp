#include <bits/stdc++.h>

using namespace std; 

int main(){
    int n, x; 
    cin >> n >> x; 
    vector<int> arr(n); 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    //In this, we will sort the algorithms, then we'll try to accumulate the total
    //If it exceeds, that's all she can learn given the constraints.
    int time = 0; 
    int count = 0;
    for(int i = 0; i < n; i++){
        time += arr[i]; 
        count ++; 
        if(time > x){
            time -= arr[i];
            count --;
            break;
        }
    }
    cout << count << endl;
}