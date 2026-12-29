#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;
using ll = long long;

void solve(){
    ifstream fin("cowqueue.in");
    ofstream fout("cowqueue.out");
    int N;
    fin >> N;
    vector<pair<ll,ll>> v(N);
    for (auto& x : v) fin >> x.first >> x.second;
    sort(all(v));

    ll ans = 0;

    for (int i=0; i<N; i++){
        if (ans >= v[i].first) ans += v[i].second;
        else ans = v[i].first+v[i].second;
    }

    fout << ans << '\n';
}

int main(){
    solve();
    return 0;
}