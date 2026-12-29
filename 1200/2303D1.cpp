#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;

        ll init = 0, rmax = 0, c = 0;

        for (int i=0; i<n; i++){
            ll x, h;
            cin >> x >> h;

            c = x+h;

            if (i == 0){
                init = rmax = c;
            }
            else if (c==rmax+1) rmax++;
        }

        if (c <=rmax) cout << max(0LL, c - init) << '\n';
        else cout << -1 << '\n';

    }
    return 0;
}