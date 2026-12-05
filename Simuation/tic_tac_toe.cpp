#include <bits/stdc++.h> 
using namespace std; 
int main(){
    freopen("tttt.in", "r", stdin); 
    freopen("tttt.out","w", stdout);
    vector<vector<string>> board(3, vector<string>(3)); 
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            char c;
            cin >> c;
            board[i][j] = c;
        }
    }
    set<string> individual;
    set<set<string>> team; 
    for(int i = 0; i < 3; i++){
        set<string> s; 
        for(int j = 0; j < 3; j++){
            s.insert(board[i][j]);
        }
        if(s.size() == 1){
            individual.insert(*s.begin());
        }else if(s.size() == 2){
            team.insert(s); 
        }
    }
    //Check row
    for(int i = 0; i < 3; i++){
        int count = 1;
        set<string> s; 
        for(int j = 0; j < 3; j++){
            s.insert(board[j][i]); 
        }
        if(s.size() == 1){
            individual.insert(*s.begin()); 
        }else if(s.size() == 2){
            team.insert(s); 
        }
    }
    //Check diagonal left
    set<string> diag1; 
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j ++){
            if(i==j){
                diag1.insert(board[i][j]); 
            }
        }
    }
    if(diag1.size() == 1){
        individual.insert(*diag1.begin()); 
    }else if(diag1.size() == 2){
        team.insert(diag1); 
    } 

    set<string> diag2; 
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            if((i+j) == 2){
                diag2.insert(board[i][j]);
            }
        }
    }
    if (diag2.size() == 1){
        individual.insert(*diag2.begin()); 
    }else if(diag2.size() == 2){
        team.insert(diag2);
    }

    cout << individual.size() << endl;
    cout << team.size() << endl;
}