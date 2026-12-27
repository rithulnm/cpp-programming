#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll n;
ll ans = LLONG_MAX;

void solve(ll cur, int fours, int sevens){
    if (cur > 1e10) return;

    if (cur >= n && fours == sevens) ans = min(ans, cur);
    solve(cur * 10 + 4, fours + 1, sevens);
    solve(cur * 10 + 7, fours, sevens + 1);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    solve(0,0,0);
    cout << ans << '\n';
    return 0;
}