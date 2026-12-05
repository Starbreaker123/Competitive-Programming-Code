#include <iostream>
#include <vector>

using namespace std; 

vector<int> apples = {3, 1, 2, 2, 4};
vector<vector<int>> all;
vector<int> subset;

void search(int k){
    if (k == apples.size()){
        all.push_back(subset);
        return;
    }
    //Choice 1: exclude this apple
    search(k+1);
    //Choice 2: Include this apple
    subset.push_back(apples[k]); 
    search(k+1); 
    subset.pop_back(); //This will help us clear the subset
}

int main(){
    //In here, we want to create the subsets 
    search(0);

    for(int i = 0; i < all.size(); i++){
        for(int j = 0; j < all[i].size(); j++){
            cout << all[i][j] << " ";
        }
        cout << endl;
    }
    
}