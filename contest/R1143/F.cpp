#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }

    int ans = 0;
    int l = 1;
    long long rmin = INT_MAX;

    for (ll j = 1; j <= n; j++) {
        ll r = max(j, l + a[j] - 1);
        rmin = min(rmin, r);

        if (j == rmin) {
            ans++;
            l = j + 1;
            rmin = INT_MAX;
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
