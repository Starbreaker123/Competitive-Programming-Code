#include <bits/stdc++.h>
using namespace std;

int n;
vector<int> weights; 

long long recurse(int index, long long sum1, long long sum2){
    if (index == n){return abs(sum1-sum2);}
    //In here, we add to weights[index] because index can reach to n, but the current index is the actual place of elements which is index-1
    return min(recurse(index+1, sum1 + weights[index], sum2), recurse(index+1, sum1, sum2 + weights[index]));
}

int main(){
    cin >> n;
    weights.resize(n);
    for(int i = 0; i < n; i++){cin >> weights[i];}
    cout << recurse(0,0,0) << endl;
}
