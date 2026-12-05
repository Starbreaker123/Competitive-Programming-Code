#include <bits/stdc++.h>
using namespace std; 

int main(){
    int n, q; 
    cin >> n >> q; 
    vector<vector<int>> arr(n+1, vector<int>(n+1)); 

    for(int i = 1; i <= n; i++){
        string s;
        cin >> s; 
        for (int j = 1; j <= n; j++){
            if (s[j-1] == '.'){
                arr[i][j] = 0;
            }else{
                arr[i][j] = 1; 
            }
        }
    }
    vector<vector<int>> pref(n+1, vector<int>(n+1)); 
        //Here, we construct the 2 dimensional prefix sum 

    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            pref[i][j] = arr[i][j] + pref[i-1][j] + pref[i][j-1] - pref[i-1][j-1];
        }
    }

    for(int query = 0; query < q; query++){
        int y1, x1, y2, x2; 
        cin >> y1 >> x1 >> y2 >> x2; 
        //pref = pref[A][B] - pref[a-1][B] - pref[A][b-1] + pref[a-1][b-1]
        //rows a and A, colms b and B
        int sum = pref[y2][x2] - pref[y1-1][x2] - pref[y2][x1-1] + pref[y1-1][x1-1];
        cout << sum << endl; 
    }
}