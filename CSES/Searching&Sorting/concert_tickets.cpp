/*
There are n concert tickets available, each with a certain price. Then, m customers arrive, one after another.
Each customer announces the maximum price they are willing to pay for a ticket, and after this, they will get a ticket with the nearest possible price such that it does not exceed the maximum price.
Input
The first input line contains integers n and m: the number of tickets and the number of customers.
The next line contains n integers h_1,h_2,....,h_n: the price of each ticket.
The last line contains m integers t_1,t_2,...,t_m: the maximum price for each customer in the order they arrive.
Output
Print, for each customer, the price that they will pay for their ticket. After this, the ticket cannot be purchased again.
If a customer cannot get any ticket, print -1.
Constraints
1 <= n, m <= 2 * 10^5
1 <= h_i, t_i <= 10^9
Example
Input:
5 3
5 3 7 8 5
4 8 3
*/

#include <bits/stdc++.h>

using namespace std; 

int main(){
    int n, m; 
    cin >> n;
    cin >> m;
    multiset<int> price; //Since our set can have duplicate value, we can do this
    for(int i = 0; i < n; i++){
        int x;
        cin >> x;
        price.insert(x);
    }

    for(int i = 0; i < m; i++){
        int x; 
        cin >> x; 
        auto it = price.upper_bound(x); 
        if ( it != price.begin()){
            it--;
            cout << *it << endl;
            price.erase(it);
        }else{
            cout << -1 << endl; 
        }
    }

}
/*Algorithm:
We add all the prices to a multiset, after which we can efficiently find and remove the price that corresponds to the price announced by a customer.

Since we should find the largest price that does not exceed the announced price, we use the function upper_bound and first find the smallest price that
 exceeds the announced price. Then, we decrease the iterator by one to find the desired price, which will then be removed.

If the original iterator points to the smallest price, all prices are larger than the announced price and we can't give a ticket to the customer.
So if it can't find the value, the pointer will point to the first value.
*/