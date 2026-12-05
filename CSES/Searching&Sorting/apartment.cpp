#include <bits/stdc++.h>
#include <iostream>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> applicant(n);
    for (int i = 0; i < n; i++){
        cin >> applicant[i];
    }
    vector<int> apartment(m); 
    for (int j = 0; j < m; j++){
        cin >> apartment[j];
    }
    sort(applicant.begin(), applicant.end());
    sort(apartment.begin(), apartment.end());
    int i = 0;
    int j = 0;
    int count = 0;
    while (i < applicant.size() && j < apartment.size()){
        if (apartment[j] < applicant[i] -k){
            //If the apartment is smaller, we shall increase the size of it
            //In here, we can safely skip this apartment because if it cannot satisfy the current one,
            //which is the smaller one, it cannot satisf the rest
            j++;
        }
        else if (apartment[j] > applicant[i] + k){
            //If the apartment is larger than the applicant, we shall skip to the next applicant
            //We can safely skip this applicant, because if this current apartment is larger than his desire
            //No apartment shall desire him anymore
            i++;
        }
        else{
            i++;
            j++;
            count++;
        }
    }
    cout << count << endl;

}