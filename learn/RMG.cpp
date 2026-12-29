#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n;
        vector<ll> a(n);
        for (auto& c : a) cin >> c;

        int S = max(1, (int)sqrt(n));
        vector<ll> b((n + S - 1) / S);

        for (int i = 0; i < n; i += S) {
            b[i / S] = *min_element(a.begin() + i, a.begin() + min(n, i + S));
        }

        cin >> q;
        while (q--) {
            int l, r;
            cin >> l >> r;
            ++r;

            ll ans = LLONG_MAX;
            while (l < r) {
                if (l % S == 0 && l + S <= r) {
                    ans = min(ans, b[l / S]);
                    l += S;
                } else {
                    ans = min(ans, a[l++]);
                }
            }
            cout << ans << '\n';
        }
    }
    return 0;
}
