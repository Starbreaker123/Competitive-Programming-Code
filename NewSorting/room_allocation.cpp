#include <bits/stdc++.h> 
/*
- The first input line contains an integer n: the number of customers
- Then there are n lines, each of which describes the arrival and departure day. 
- We want calculate the minimum number of rooms that are needed to accommodate all customers
- Two customers can stay in the same room if the departure day of the first customer is earlier
than the arrival day of second customer. 
*/
/*
- Algorithm: 
*/
using namespace std; 
int main(){
    //Here, we define a min priority queue:
    //The queue will store: room number, departure time 
    int n;
    cin >> n;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> min_pq; 
    vector<pair<pair<long long, long long>, int>> arr(n);  
    vector<int> room(n); //The room of each customer. 
    int count = 1;
    for(int i = 0; i < n; i++){
        long long a, b;
        cin >> a >> b; 
        arr[i].first.first = a; 
        arr[i].first.second = b;
        arr[i].second = i; 
    } 
    sort(arr.begin(), arr.end()); //We sorted it

    min_pq.push({arr[0].first.second/*departure time*/,1/*room number*/});
    room[arr[0].second] = 1;
    for(int i = 1; i < n; i++){
        pair<long long, long long> customer = arr[i].first; 
        int index = arr[i].second;
        if (customer.first > min_pq.top().first){
            room[index] = min_pq.top().second; 
            min_pq.pop();
            min_pq.push({customer.second, room[index]}); 
        }else{
            count++; 
            room[index] = count;
            min_pq.push({customer.second, count}); 
        }
    }
    cout << count << endl; 
    for(int i = 0; i < n; i++){
        cout << room[i] << " "; 
    }




}