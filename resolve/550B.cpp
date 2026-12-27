#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int n, x;
ll l,r;
vector <ll> v;

void solve(){
    int ans = 0;
    for (int mask = 0; mask < (1<<n); mask++){
        int s = 0;
        int c = 0;
        ll mn = INT_MAX;
        ll mx = INT_MIN;
        for (int i=0; i<n; i++){
            if (mask & (1<<i)){
                s+= v[i];
                mn = min(mn, v[i]);
                mx = max(mx, v[i]);
                c++;
            }
        }
        if (c >= 2 && s >= l && s <= r && (mx - mn) >= x) {
            ans++;
        }
    }
    cout << ans << '\n';
}

int main(){
    
    cin >> n >> l >> r >> x;
    v.resize(n);
    for (auto& x : v) cin >> x;
    solve();

    return 0;
}