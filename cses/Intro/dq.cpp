#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
    ll n;
    cin >> n;

    ll digits = 1;
    ll start = 1;
    ll count = 9;

    while (n > digits * count) {
        n -= digits * count;
        digits++;
        start *= 10;
        count *= 10;
    }

    ll number = start + (n - 1) / digits;
    ll index = (n - 1) % digits;

    string s = to_string(number);

    cout << s[index] << '\n';
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;

    while (q--) {
        solve();
    }

    return 0;
}