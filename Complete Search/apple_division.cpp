#include <bits/stdc++.h>

using namespace std; 

int sum(vector<int> a){
    int sum = 0;
    for(int i = 0; i < a.size(); i++){
        sum += a[i];
    }
    return sum;

}

int main(){
    int n = 0;
    cin >> n; 
    vector<int> a(n); 
    for (int i = 0; i < n; i++){cin >> a[i];}
    sort(a.begin(), a.end());
    int i = 0;
    int j = a.size() - 1;
    vector<int> left;
    vector<int> right; 
    if (a.size() % 2 == 0){
        while (i < j){ 
            left.push_back(a[i]);
            right.push_back(a[j]); 
            i++;
            j--;
        }
    }else{
        int middle = a.size()/2;
        while (i < middle && j > middle){
            left.push_back(a[i]);
            right.push_back(a[j]);
            i++;
            j--;
        }
        if (sum(left) >= sum(right)){
            left.push_back(a[middle]);
        }else{
            right.push_back(a[middle]);
        }
    }
    cout << abs(sum(left) - sum(right));
    

}