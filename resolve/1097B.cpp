#include <bits/stdc++.h>

using namespace std;

int n;

void solve(vector<int>& angles){
    
    for (int mask=0; mask < (1<<n); mask++){
        int delta = 0;
        for (int i=0; i<n; i++){
            if ((mask & (1<<i)) != 0 ) delta -= angles[i];
            else delta += angles[i];
        }

        if ((delta%360) == 0){
            cout << "YES\n";
            return;
        }
    }
    cout << "NO\n";
    return;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    vector <int> angles(n);
    for(auto& a : angles) cin >> a;

    solve(angles);

    return 0;
}