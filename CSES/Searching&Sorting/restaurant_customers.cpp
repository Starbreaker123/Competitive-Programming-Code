#include <bits/stdc++.h>

using namespace std; 

int main(){ 
    //We take input 
    int n;
    cin >> n;
    vector<pair<int,int>> time; 
    for(int i = 0; i < n; i++){
        int x, y;
        cin >> x >> y; 
        time.push_back({x, 1});
        time.push_back({y, -1});
    }
    //We done taking input, now we will sort it
    sort(time.begin(), time.end()); //O(nlogn) 
    //So, we have a timeline now
    long max_count = 0;
    long count = 0;
    for(int i = 0; i < 2*n; i++){
        count = count + time[i].second; 
        max_count = max(count, max_count); 
    }

    cout << max_count << endl; 

}