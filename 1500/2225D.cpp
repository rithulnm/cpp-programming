#include <iostream>

using namespace std;
using ll = long long;

const ll MOD = 998244353;

void solve() {
    long long n, x;
    cin >> n >> x;

    ll a1 = (x + 2) /4;
    ll b1 = (n + 3) /4 - a1;
    ll ans1 = ((a1 % MOD) * (b1 % MOD)) % MOD;

    ll a3 = (x/4) + 1;
    ll b3 = (n + 1)/4 - (x/4);
    ll ans3 = ((a3%MOD) * (b3%MOD)) % MOD;

    ll total = (ans1 + ans3) % MOD;
    cout << total << "\n";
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
