#include <bits/stdc++.h>
using namespace std;

string s = "abcdef";
vector<string> perms;
int char_count[26];

void search(const string &curr = "") {
	// We've finished creating a permutation
    //When the perm is equal to the size of string
    if (curr.size() == s.size()){
        perms.push_back(curr);
    }
    for (int i = 0; i < 26; i++){
        if (char_count[i] > 0){
            char_count[i]--;
            search(curr + (char)('a' +i));
            char_count[i]++;
        }
    }
}

int main() {
    for(char c:s){
        char_count[c - 'a']++;
    }
    search();
    cout << perms.size() << '\n';
    for (string perm : perms){
        cout << perm << '\n';
    }
}