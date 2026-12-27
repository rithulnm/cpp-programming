#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void solve() {
    int n;
    cin >> n;

    map<ll, ll> count;

    for (int i = 0; i < n; i++) {
        ll x;
        cin >> x;
        count[x]++;
    }

    ll ans = 0;

    for (auto t : count) {
        ll x = t.first;
        ll c = t.second;

        if (x >= (1LL << 30)) {
            ans += c * (c - 1) / 2;
            break;
        }

        if (c > 1) {
            ll add = c - 1;
            ans += add;

            ll p = 1;
            while (x % (p * 2) == 0) p *= 2;

            ll y = x + p;
            count[y] += add;
        }
    }

    cout << ans << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}