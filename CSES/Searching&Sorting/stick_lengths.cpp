#include <bits/stdc++.h> 

using namespace std; 
int findMedian(vector<long long> arr){
    int n = arr.size(); 
    if(n % 2 == 0){
        int middle = n / 2; 
        return arr[middle]; 
    }
    else{
        int middle = (n - 1)/2; 
        return arr[middle]; 
    }
}
int main(){
    int n;
    cin >> n; 
    vector<long long> arr(n);
    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    sort(arr.begin(), arr.end()); 
    int x = findMedian(arr);
    long long difference = 0;
    for(int i = 0; i < n; i++){
        difference += abs(arr[i] - x);
    }
    cout << difference << endl; 
}