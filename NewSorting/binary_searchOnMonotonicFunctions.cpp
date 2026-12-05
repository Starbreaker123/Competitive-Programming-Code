#include <bits/stdc++.h>
using namespace std; 

/*
In here, we are performing binary search on monotonic functions. Usually, in some problems,
we want to find the maximum or minimum values of x such that f(x) is true. This can only work when the function
is monotonic, meaning that it is always non-decreasing or always non-increasing. 
*/
/*This is the implementation of finding maximum x such that f(x) is true. We want to construct a function lastTrue such that
lastTrue(lo, hi, f) returns the last x in the range [lo, hi] such that f(x) is true. If no such x exists, then it should return lo-1
This can be performed with binary seach if these conditions are satisfied:
    - f(y) is true for all y <= x. Or f(y) is false for all y>x. // If f(x) is true, the f(y) is true for all y<=x
    - or if f(x) is false, then f(y) = false for all y>=x. 
*/

int last_true(int lo, int hi, function<bool(int)> f){
    lo--; //We set lo as lo-1 first, if we can't find the leemtn
    while(lo < hi){
        int mid = lo + (hi-lo+1)/2; 
        if(f(mid)){
            //if mid is correct
            lo = mid; 
        }else{
            //if mid does not work, greater values will not work, so we decresae it
            hi = mid -1; 
        }
        
    }
    return lo; 
}

/*
Aside from the lastTrue, we can also find the first element such that firstTrue(lo, hi, f) returns the first 
x in the range [lo, hi] such that f(x) = true. If no such x exists, the fisrtTrue should return hi + 1. 

Similarly to previous part, this can be done with binary search if f(x) satisfies both of the following conditions: 
- If f(x) is true, then f(y) is true for all y >= x. 
- If f(x) is false, then f(y) is false for all y <= x. 
*/

int first_true(int lo, int hi, function<bool(int)> f){
    hi++; 
    while(lo < hi){
        int mid = lo +(hi-lo)/2;
        if (f(mid)){
            hi = mid; 
        }else{
            //If mid is not correct, then half of the below mid will not be correct as well
            lo = mid + 1; 
        }
    }
    return hi; 
}
int main(){
    //all true
    cout << last_true(2, 10, [](int x){return true;}) << endl; 
    //The function here is: return true if the square of it is smaller than 30 
    cout << last_true(2, 10, [](int x){return x*x <= 30;}) << endl; 
    // all false
    cout << last_true(2, 10, [](int x){return false;}) << endl;  

    // outputs 2
	cout << first_true(2, 10, [](int x) { return true; }) << endl;
	// outputs 6
	cout << first_true(2, 10, [](int x) { return x * x >= 30; }) << endl;
	// outputs 11
	cout << first_true(2, 10, [](int x) { return false; }) << endl;
}
