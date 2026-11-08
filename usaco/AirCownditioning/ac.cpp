#include <bits/stdc++.h>

using namespace std;

int n,m;
vector<vector<int>> cows(n, vector<int>(3));
vector<vector<int>> ac(m, vector<int>(4));



int min_cost = 1e9;
vector<int> stall_cool(101, 0);
//int current_cost = 0;

void solve(int k, int current_cost) {
    if (k == m) {
        bool pos = true;
        for (int i = 0; i < n; i++) {
            for (int j = cows[i][0]; j <= cows[i][1]; j++) {
                if (stall_cool[j] < cows[i][2]) {
                    pos = false;
                    break;
                }
            }
            if (!pos) break;
        }
        if (pos) {
            min_cost = min(min_cost, current_cost);
        }
        return;
    }

    solve(k + 1, current_cost);

    // Choice 2: Include AC k
    for (int j = ac[k][0]; j <= ac[k][1]; j++) {
        stall_cool[j] += ac[k][2];
    }
    
    solve(k + 1, current_cost + ac[k][3]);
    
    for (int j = ac[k][0]; j <= ac[k][1]; j++) {
        stall_cool[j] -= ac[k][2];
    }
}

/*
void solve(){
    int min_cost = 1e9;

    for (int mask=0; mask < (1<<m); mask++){
        vector <int> stall_cool(101,0);
        int current_cost = 0;
        for (int i=0; i<m; i++){
            if (mask & (1<<i)){
                current_cost += ac[i][3];
                for (int k=ac[i][0]; k<=ac[i][1]; k++){
                    stall_cool[k]+=ac[i][2];
                }
            }
        }

        bool pos = true;
        for (int i=0; i<n; i++){
            for(int j = cows[i][0]; j<=cows[i][1]; j++){
                if (stall_cool[j] < cows[i][2]){
                    pos = false;
                    break;
                }
            }
            if (!pos) break;
        }

        if (pos) {
            min_cost = min(min_cost, current_cost);
        }
    }

    cout << min_cost << '\n';
}
*/

int main(){
    
    cin >> n >> m;
    cows.assign(n, vector<int>(3));
    ac.assign(m, vector<int>(4));

    for (int i=0; i<n; i++){
        for (int j=0; j<3; j++){
            cin >> cows[i][j];
        }
    }
    for (int i=0; i<m; i++){
        for (int j=0; j<4; j++){
            cin >> ac[i][j];
        }
    }
    solve(0,0);    

}