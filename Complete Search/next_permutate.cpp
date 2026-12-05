#include <bits/stdc++.h>
using namespace std; 

//We want to generate permutations of a string

int main(){
    vector<string> perms; 
    string s = "abc"; 
    sort(s.begin(), s.end());
    do{
        perms.push_back(s);
    }while(next_permutation(s.begin(), s.end()));

    cout << perms.size() << endl;
    
    for (string perm: perms){
        cout << perm << '\n';
    }
}

