#include <bits/stdc++.h>

using namespace std; 

int main(){
    int n ;
    cin >> n;
    vector<long long> arr(n+1); 
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    int max_count = 0; 
    int left = 0; 
    set<long long> s; 
    //Algorithm: We traverse the array, and  we keep track of the starting point of our sequence, 
    //When we encounter a new repeated element, we delete it and its prearrays using while loop. Then the left will be right after 
    //the repeated element, for ex: 1 2 3 4 2 4, the left will be at 3. 
    for(int i = 0; i < n; i++){
        while(s.count(arr[i])){
            s.erase(arr[left]);
            left ++; 
        }
        s.insert(arr[i]); 
        max_count = max(max_count, i - left + 1); 
    }

    cout << max_count << endl; 
}
