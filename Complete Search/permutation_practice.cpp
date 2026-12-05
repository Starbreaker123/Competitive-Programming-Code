#include <bits/stdc++.h>

using namespace std; 

string s;
vector<string> perms; 
int char_count[26]; 

void search(const string &curr =""){
    if (curr.size() == s.size()){
        perms.push_back(curr);
    }
    for (int i = 0; i < 26; i++){
        if (char_count[i] > 0){
            char_count[i]--; 
            //Add i to the current string and continue the search 
            search(curr + (char)('a' + i));
            char_count[i]++; 
            //This will run whenever a branch is fully explored.
            //For example, if we start with a, it will run through all possibilities
            //Then come back to this and return it back to normal
            //So for every permutation and subset, we need to return back or undo our choice. 
        }
    }
}

int main(){
    cin >> s;
    for (char c: s){
        char_count[c-'a']++;
    }
    search(); //performs search with s
    cout << perms.size() << '\n';
    for (const string &perm : perms){
        cout << perm << '\n';
    }
}