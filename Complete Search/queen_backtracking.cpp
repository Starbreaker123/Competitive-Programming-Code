#include <bits/stdc++.h>

using namespace std; 
const int DIM = 8;
vector<bool> rows_taken(DIM); //We create this to indicate what row left we can occupy wso that queens do not attack each other
vector<int> diag1(DIM*2 - 1); 
vector<int> diag2(DIM*2 - 1); 
vector<vector<bool>> blocked(DIM, vector<bool>(DIM)); 
int valid_num = 0; 
void search(int c = 0){
	//diag1 can be accessed with [r+c]
	//diag2 can be accessed with [r-c + dim - 1] 
	//Since this is a recursive function, we need to have a base case where c == n
	if (c == DIM){
		valid_num ++; 
		return; 
	}

	for(int r = 0; r < DIM; r++){//Here we check for each row
		bool row_open = !rows_taken[r]; 
		bool diag1_open = !diag1[r + c];
		bool diag_2open = !diag2[r - c + DIM - 1]; 
		if (!blocked[r][c] && row_open && diag1_open && diag_2open){
			//We occupy the position
			rows_taken[r] = diag1[r + c] = diag2[r - c + DIM - 1] = true; 
			search(c+1); 
			rows_taken[r] = diag1[r+c] = diag2[r-c + DIM - 1] = false; //Set it back to normal after recursive call
		}
	}
}


int main(){

	for (int r = 0; r < DIM; r ++){
		string s;
		cin >> s; 
		for(int c = 0; c < DIM; c++){
			blocked[r][c] = (s[c] == '*');
		}
	}
	search(); 
	cout << valid_num << "\n"; 
	
}