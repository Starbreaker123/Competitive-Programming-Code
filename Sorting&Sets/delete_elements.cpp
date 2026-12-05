#include <bits/stdc++.h> 
using namespace std; 


int main(){
    map<int, int> m, M; 
    for (int i = 0; i < 10; i++){
        m[i] = i;
    }
    int current_iteration = 0;
    for (auto it:m){
        if(current_iteration %3 == 0){
            M[it.first] = it.second; 
        }
        current_iteration ++; 
    }
    swap(m, M);
    for (auto it :m){
        cout << it.first << " " << it.second << endl; 
    }
}