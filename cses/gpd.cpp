#include <bits/stdc++.h>

using namespace std;

string targetPath;
int totalPaths = 0;
bool visited[7][7];

int dr[] = {1, -1, 0, 0};
int dc[] = {0, 0, -1, 1};
char dirChars[] = {'D', 'U', 'L', 'R'};

void solve(int r,int c,int pathIdx){
    if (r==6 && c==0){
        if (pathIdx == 48){
            totalPaths++;
        }
        return;
    }

    if (pathIdx == 48) return;
    
    bool up = (r == 0 || visited[r-1][c]);
    bool down = (r == 6 || visited[r+1][c]);
    bool left = (c == 0 || visited[r][c-1]);
    bool right = (c == 6 || visited[r][c+1]);

    if (up && down && !left && !right) return;
    if (left && right && !up && !down) return;

    visited[r][c] = true;

    char currentMove = targetPath[pathIdx];
    for (int i=0; i<4; i++){
        if (currentMove != '?' && currentMove != dirChars[i]){
            continue;
        }
        int n_r = r+dr[i];
        int n_c = c+dc[i];

        if (n_r >= 0 && n_r < 7 && n_c >= 0 && n_c < 7 && !visited[n_r][n_c]) {
            solve(n_r, n_c, pathIdx + 1);
        }
    }

    visited[r][c] = false;
}

int main(){
    
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> targetPath;
    solve(0,0,0);

    cout << totalPaths << '\n';
    return 0;

}