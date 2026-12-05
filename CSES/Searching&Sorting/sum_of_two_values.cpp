#include <bits/stdc++.h> 

using namespace std; 

int main(){ 
    int n, x; 
    cin >> n >> x; 
    //WE want from the array, and return the index of element 
    //that can constitute to x. 
    vector<int> arr(n);
    map<int, int> values; 

    for (int i = 0; i < n; i++){
        cin >> arr[i]; 
    }
    //Here's the algorithm: 
    //We loop through the array, then we check if each value is in the map, if not, we add that to the map. 
    

    for(int i = 0; i < n; i++){ 

        int needed = x - arr[i]; 

        if(values.count(needed)){ 
            cout << values[needed] << " " << i + 1 << '\n';
            return 0;
        }

        values[arr[i]] = i + 1; 
    }

    cout << "IMPOSSIBLE" << endl; 

}