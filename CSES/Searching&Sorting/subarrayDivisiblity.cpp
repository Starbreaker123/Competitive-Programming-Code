#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; 
    cin >> n; 
    vector<long long> arr(n, 0);
    for(int i = 0; i < n; i++){
        cin >> arr[i]; 
    }

    vector<long long> psum(n+1, 0); 

    for(int i = 0; i < n; i++){
        psum[i+1] = psum[i] + arr[i];
    }

    //For this, we need to find the number of subarrays that have the same remainder when divided by n 
    //So the algorithm is: for each element of the prefix array, we calculate its remainder
    //Then, we add num with the number of subarray that have the same remainder. 
    //This is because at each subarray, we can minus it with other subarrays to get the subarray that is divisible by n, so at each iteration,
    //we have to add it up with values[remainder]
    map<long long, long long> values; 
    values[0] = 1; 
    long long num = 0;
    for (int i = 1; i <= n; i ++){
        int rmder = (psum[i]%n + n) % n; //This is for the case where rmder can be negative 
        num += values[rmder];
        values[rmder] ++; 
    }
    
    cout << num << endl; 

}