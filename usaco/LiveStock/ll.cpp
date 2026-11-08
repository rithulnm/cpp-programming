#include <bits/stdc++.h>
using namespace std;

int n;
vector<string> cows = {"Bessie", "Buttercup", "Belinda", "Beatrice", "Bella", "Blue", "Betsy", "Sue"};
vector<vector<string>> instr(n, vector<string>(6));

void order() {
    
    do{
        bool pos = true;
        for (int i=0; i<n; i++){
            string cowA = instr[i][0]; string cowB = instr[i][5];
            int X = find(cows.begin(), cows.end(), cowA) - cows.begin();
            int Y = find(cows.begin(), cows.end(), cowB) - cows.begin();

            if (abs(X-Y) != 1){
                pos = false;
                break;
            }
        }
        if (pos){
            return;
        }
    }
    while(next_permutation(cows.begin(),cows.end()));
}

int main() {
    ifstream fin("lineup.in");
    ofstream fout("lineup.out");
    
    fin >> n;
    sort(cows.begin(), cows.end());
    instr.assign(n, vector<string>(6));
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 6; j++) {
            fin >> instr[i][j];
        }
    }
    order();

    for(auto c : cows) fout << c << '\n';
}