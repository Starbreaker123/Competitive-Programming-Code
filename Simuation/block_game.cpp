#include <bits/stdc++.h>
using namespace std; 

//We want the cows to be able to spell every word in every case of N arrangements
//The algorithm is:
/*
    - We'll process each card box
    - We'll create a set of individual word of each board we process
    - Then, we'll accumulate them in the count hashmap we created.
*/

int main(){
    freopen("blocks.in", "r", stdin);
    freopen("blocks.out", "w", stdout);

    int n; 
    cin >> n;
    map<char, int> count; 
    for(char c = 'a'; c <= 'z'; c++){
        count[c] = 0;
    }
    for(int i = 0; i < n; i++){
        string s1, s2;
        cin >> s1 >> s2; 
        map<char, int> freq1;
        map<char, int> freq2; 

        for(char c: s1){
            freq1[c] ++; 
        }

        for(char c: s2){
            freq2[c] ++;
        }

        for(char c = 'a'; c <= 'z'; c++){
            count[c] += max(freq1[c], freq2[c]);
        }
    }
    for (char c = 'a'; c <= 'z'; c++) {
        cout << count[c] << '\n';
    }
}