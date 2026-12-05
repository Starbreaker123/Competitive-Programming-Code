#include <bits/stdc++.h>

using namespace std; 

int main(){
    long long n, t; // n is number of books 
    cin >> n >> t; // t is the number of time Valeria have
    vector<int> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i]; 
    }

    int left = 0; 
    int ans = 0; 
    long long sum = 0; 

    for(int right = 0; right < n; right++){
        //Add the new element to the window. 
        sum += arr[right]; 
        while(sum > t){//If the sum is larger than T, we will decrease it and increase left
            sum -= arr[left];
            left ++; 
        }

        int length = right - left + 1; 
        ans = max(ans,length); 
    }
    cout << ans << '\n';

}