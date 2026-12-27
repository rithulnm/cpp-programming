#include <bits/stdc++.h>

using namespace std;
using ll = long long;

void solve(){
    ll a, b;
    cin >> a >> b;

    int count = 0;
    for (int mask = 2; mask <= 63; mask++){
        ll f_one = (1ULL << mask) - 1;

        for (int i=0; i<mask-1; i++){
            ll num = f_one ^ (1ULL << i);

            if (num >= a && num <= b) count ++;
        }
    }

    cout << count << '\n';
}

int main(){
    solve();
    return 0;
}