#include <bits/stdc++.h>

using namespace std;

string s;
int char_count[26]; 
vector<string> perms; 

void search(string curr = ""){
    if (curr.size() == s.size()){
        perms.push_back(curr);
    }
    for (int i = 0; i < 26; i++){
        if (char_count[i] >0 ){
            char_count[i]--;
            search(curr + (char)('a' + i));
            char_count[i]++; 
        }
    }
}
int main(){
    cin >> s; 
    for (char c: s){
        char_count[c-'a']++;
    }
    search(); 
    cout << perms.size() << '\n';
    for (string s : perms){
        cout << s << '\n';
    }
}