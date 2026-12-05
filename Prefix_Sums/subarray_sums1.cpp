#include <bits/stdc++.h> 

using namespace std; 

int main(){
    int n, x; 
    cin >> n >> x; 
    vector<long long> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i]; 
    }

    long long sum = 0; 
    int count = 0; 
    int left = 0;

    for(int right = 0; right < n; right++){
        //First, we add element first
        sum += arr[right]; 
        //Then we shrink it
        while(sum > x){
            sum -= arr[left];
            left++; 
        }
        //We check if it satisfies or not. 
        if(sum == x){
            count ++; 
        }
    }

    cout << count << '\n';
}