#include <bits/stdc++.h>

using namespace std;
/*
This will create a 2D array of blocked position in a chessboard with DIM. 
But, we have to pay attention to this syntax:
vector<bool>(DIM) will create a row of DIM values
blocked(DIM --> create DIM rows, vector<bool>(DIM) -->each row is a copy of this value )
For ex with a 2D array of 4x3 zeros can be created as follow:
vector<vector<int>> matrix(4, vector<int>(3,0))
*/
/*
To make the implementation easier, notice that some bottom-left to top-right diagonal can be represented as all squares 
i,j (i being the row and  j being the column) such that i+j=S for some S. For example, all squares on the diagonal from 
6,0 to 0,6 have their coordinates sum to 6.
Similarly, some bottom-right to top-left diagonal can be represented as the same thing, but with i−j instead of i+j.
*/

const int DIM = 8; 
int main(){
	vector<vector<bool>> blocked(DIM, vector<bool>(DIM)); 
	//This portion will take the input in
	for(int r = 0; r < DIM; r++){
		string s;
		cin >> s; 
		for(int c = 0; c < DIM; c++){
			blocked[r][c] = (s[c] == '*');
		}
	}

	vector<int> queens(DIM); 
	iota(queens.begin(), queens.end(), 0); 
	//This is how we set the value to 0 for all position. 
	//For a solution like this: [1, 2, 3, 5] means the queen is in row 1, 2, 3, 4 for column 1,2,3,4
	//Or like this: [2, 1,3,4] means the queen is in row 2,1,3,4 for column 1,2,3,4. 
	int valid_num = 0; //number of solution
	do{
		bool works = true; 
		//Check if any cells have been blocked off by the input 
		for (int c = 0; c < DIM; c++){
			if (blocked[queens[c]][c] == true){
				works = false;
				break; //We don't use this permutation anymore
			}

		}
		//Check the diagonal from the bottom-left to top-right
		vector<bool> taken(DIM*2 - 1); 
		for (int c = 0; c < DIM; c++){
			if(taken[c + queens[c]]){ 
				//If it is already taken, we set it to false 
				//c + queens[c] means row + column this is the bottem left to top right
				works = false;
				break;
			}
			taken[c + queens[c]] = true; 
		}
		
		//Check the diagonal from the bottom-right to top-left
		taken = vector<bool>(DIM*2 - 1);
		for(int c = 0; c < DIM; c++){
			if(taken[queens[c] - c + DIM - 1]){ 
				works = false;
				break; // Skip to the next solution
			}
			taken[c+ queens[c]] = true; 
		}
		if(works){
			valid_num++;
		}


	}while(next_permutation(queens.begin(), queens.end()));
	cout << valid_num << endl; 
	
}
