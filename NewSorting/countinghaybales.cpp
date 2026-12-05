#include <bits/stdc++.h>

using namespace std; 

void setIO(string name = "") {  // name is nonempty for USACO file I/O
	ios_base::sync_with_stdio(0);
	cin.tie(0);  // see Fast Input & Output
	// alternatively, cin.tie(0)->sync_with_stdio(0);
	if (!name.empty()) {
		freopen((name + ".in").c_str(), "r", stdin);  // see Input & Output
		freopen((name + ".out").c_str(), "w", stdout);
	}
}

int main(){
    //In here, we are counting haybales from position i to position j, as there are how many of them
    //With this, the naive approach will be initializing an array of n size, then we add elements in with 
    //at position which is the haybale. Then, we calculate prefix sum for each query! 
    //But, this will take too much time and memory for the current constraint. 
    // 2 3 5 7.//From 2 to 3 --> 2. From 2 to 4 --> 2. From 2 to 5 --> 3. From 2 to 7 -->4. From 4 -->6:5
    //From 8 to 10: 0.
    //We will have this array: [2, 3, 5, 7], which we have already sorted. 
    //Then from 2 to 3, we can just take 1-0+1 = 2, which counts the elements from a to b
    //We just need to do the same for the rest
	setIO("haybales");
    int n, q;
    cin >> n >> q; 
    vector<int> bales(n); 
    for(int i = 0; i < n; i++){
        cin >> bales[i]; 
    }
    sort(bales.begin(), bales.end()); 

    for(int j = 0; j < q; j++){
        int a, b;
        cin >> a >> b; 
        auto lo = lower_bound(bales.begin(), bales.end(), a); 
        auto hi = upper_bound(bales.begin(), bales.end(), b); 
        cout << hi - lo << '\n'; 
    }
}