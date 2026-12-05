#include <bits/stdc++.h> 

using namespace std; 
/*
We're given an array of n integers, where n is odd. 
Then, we are given a max k operations. In each operation, we can increase an element of array up by one
Our job is to find the maximum median we can get with operations <=k. 
3 2
1 3 5 --> just need to increase 3 by 2 to get 5. 
1 2 1 1 1 --> 1 1 1 1 2. Increase the middle to 2 --> 1 + 1 = 2 operations, which is <=5. 
try increase the middle to 3 --> 1 1 3 3 3, costs us 2 + 2 + 1 =5 operations, which is = 5. If we increase more, we will exceed.
Thus 3 is our answer. 
So for this problem, we will keep increase our median up by one, then update the values right after it so that it is sorted and in correct order. 
Furthermore, when the condition is false, we will not update it anymore. 
So, the algorithm is: 
- We keep increase the median whilst the total operations is less than k. 
- To do this, we need a function to calculate the operations: calculate_operations, and this will be our f to check if mid is correct or not. 
- The range of our median is from current median to 1e9. So we will perform binary search with monotonic functions on this:
    - If f(x) is true: f(y) is true for all y <= x
    - If f(x) is false: f(y) is false for all y >= x
In this, we will use the last true function 
*/
long long last_true(long long lo, long long hi, function<bool(int)> f){
    lo--; 
    while(lo < hi){
        int mid = lo + (hi - lo + 1)/2; 
        if(f(mid)){
            lo = mid; 
        }else{
            //If mid is not correct, the things that are higher than it will not work as well
            hi = mid - 1; 
        }
    }
    return lo; 
}
bool count_operations(vector<long long> arr, long long median, int max_operations){
    long long sum = 0; 
    //We will loop through from median to the end of array to ensure that things are sorted 
    for(int i = arr.size()/2; i < arr.size(); i++){
        long long difference = max(0LL, median - arr[i]);
        sum += difference; 
    }
    return sum <= max_operations; 
}
int main(){
    int n;
    long long k;  
    cin >> n >> k;
    vector<long long> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i]; 
    }
    sort(arr.begin(), arr.end()); 
    long long median = arr[arr.size()/2]; 
    median = last_true(median, 2e9, [&](long long value) {
        return count_operations(arr, value, k);
    });
    cout << median << endl;


}