#include <bits/stdc++.h> 

using namespace std; 

int main(){ 
    int n;
    cin >> n;
    vector<int> arr(n); 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end()); 
    auto ip = unique(arr.begin(), arr.end()); 
    // This will point to the index that the unique function has finished finding unique elements
    //For example: 1 2 3 3 4 5 will be 1 2 3 4 5 3, and ip will point to 4.
    cout << distance(arr.begin(), ip) << "\n"; 

}