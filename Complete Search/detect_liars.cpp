#include <bits/stdc++.h> 

using namespace std; 

int main(){
    int n; 
    cin >> n; 
    vector<pair<int, int>> location(n); 
    for(int i = 0; i < n; i++){
        string s;
        int pos; 
        cin >> s >> pos; 
        if(s == "G"){
            location[i].second = 1;
        }else{
            location[i].second = -1; 
        }
        location[i].first = pos; 
    }

    int total_liars = n; 
    //So, to detect liars, we first need to sort the location array first
    //Then, after sorting, we will check from left to middle, and middle to right. 
    for(int i = 0; i < n; i++){
        int num_liars = 0; 
        int p = location[i].first; 
        //In here, we assume that h=p_i, so it is suffices to check at the boundary. 
        for(int j = 0; j < n; j++){
            if(location[j].second == -1){
                if (p > location[j].first){
                    num_liars++; 
                }
            }
            if(location[j].second == 1){
                if(p < location[j].first){
                    num_liars++; 
                }
            }
        }
        total_liars = min(total_liars, num_liars); 
    }
    cout << total_liars << endl; 
}