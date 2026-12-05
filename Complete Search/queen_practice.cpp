#include <bits/stdc++.h> 
using namespace std; 
const int DIM = 8; 

int main(){
    //This solution is permutating, we're trying different permutations of a set of queens 
    //Firt, let's input in
    vector<vector<bool>> blocked(DIM, vector<bool>(DIM)); 
    for (int r = 0; r < DIM; r++){
        string s;
        cin >> s; 
        for (int c = 0 ; c < DIM; c++){
            if (s[c] == '*'){
                blocked[r][c] = true;
            }else {
                blocked[r][c] = false;
            } 
        }
    }
    //We finished with our input, then we gonna create our queen permutation 
    vector<int> queens(DIM); 
    iota(queens.begin(), queens.end(), 0); // Here, we set the default value to 0 to 6. 
    //Now, we gonna permutate the queens 
    int valid_count = 0; 
    do{ 
        bool works = true;
        //Now, we first check whether our queen is blocked or not 
        for (int c = 0; c < DIM; c++){
            if(blocked[queens[c]][c]){
                works = false;
                break; 
            }
        } 
        //Now we check for diagonals 
        vector<bool> taken(DIM*2 - 1); 
        for (int c = 0; c < DIM; c++){
            if(taken[c + queens[c]]){
                works = false;
                break;
            }
            taken[c + queens[c]] = true; //We occupy this diagonals
        }

        taken = vector<bool>(DIM*2 -1);
        
        for (int c = 0; c < DIM; c++){ // Remember, this loop is for every queen
            if(taken[queens[c] - c + DIM - 1]){
                works = false; 
                break; 
            }
            taken[queens[c] - c + DIM - 1] = true; //we occupy this diagonals 
        }
        //We finished checking here
        if (works){
            valid_count ++;
       }
    }while(next_permutation(queens.begin(), queens.end())); 

    cout << valid_count << endl;
}