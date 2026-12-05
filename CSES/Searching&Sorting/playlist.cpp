#include <bits/stdc++.h> 
using namespace std; 

int main(){
    int n; 
    cin >> n; 
    vector<long long> arr(n+1);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }
    vector<int> count_list;
    int count = 0;
    //Algorithm: 
    //- Since each sequence is a unique song, if another song is appended and it is 
    //inside the current sequence, we reset the sequence  and the current set.
    //We also add count to the list count. If it is not, add it inside and keep going 
    set<long long> s; 

    for(int i = 0; i < n; i++){
        if(s.count(arr[i])){
            s.clear();
            s.insert(arr[i]);
            count_list.push_back(count);
            count = 1; 
            continue; 
        }else{ 
            count += 1; 
            s.insert(arr[i]);
        }
    }
    count_list.push_back(count); 

    cout << *max_element(count_list.begin(), count_list.end()) << endl;
}