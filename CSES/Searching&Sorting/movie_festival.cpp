#include <bits/stdc++.h> 

using namespace std; 
bool sortbysec(const pair<int, int> a, const pair<int, int> b){
    return (a.second < b.second); 
    //In here, we changed the order of it. We return a.second < b.second, and if this is true, a should come before b.
    //This will tell the sort function whether to put a first or b first. 
}

int main(){ 
    //First, we need to take in input 
    int n;
    cin >> n;
    vector<pair<int, int>> movie; 
    int max_count = 0;

    for(int i = 0; i < n; i++){
        int x,y; 
        cin >> x >> y;
        movie.push_back({y, x});
    }
    //When we watch a movie, we need to finish it before moving it onto another movie. So, we will first store a key as an end point
    //of element, then compare it with the first element of the next element. We count += 1, then make the key as the second key.
    sort(movie.begin(), movie.end()); 
    int key = 0;
    for(auto it: movie){ 
        int start = it.second;
        if (key <= start){
            key = it.first;
            max_count++;
        } else{
            continue; 
        }
    }

    //Finally, we return count
    cout << max_count << endl; 
}
