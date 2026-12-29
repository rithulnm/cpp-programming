#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int n, m;

void solve(vector<vector<ll>>& v){
    ll tw = 0;
    for (int j=0; j<m; j++){
        sort(v[j].begin(), v[j].end());
        for (int i=0; i<n; i++){
            tw += v[j][i]*(2LL*i -n + 1);
        }
    }

    cout << tw << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        cin >> n >> m;
        vector<vector<ll>> v(m, vector<ll>(n));
        
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> v[j][i];
            }
        }
        solve(v);
    }
    return 0;
}