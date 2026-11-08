#include <bits/stdc++.h>

using namespace std;

vector <string> board(8);
vector<int> pos(8);
int col[8] = {0};
int c = 0;

void solve(int row){
    
    if (row == 8){
        c++;
        return;
    }else{
        for (int i=0; i<8; i++){
            bool valid = true;
            for (int j = 0; j < row; j++){
                if (abs(row - j) == abs(i - pos[j])){
                    valid = false;
                    break;
                }
            }
            if (!valid) continue;
            if (board[row][i] == '.' && !col[i]){
                col[i] = 1;
                pos[row] = i;
                solve(row+1);
                col[i] = 0;
            }
        }
    }
}

int main(){
    for(auto& x : board) cin >> x;
    solve(0);
    cout << c << '\n';
}