#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> info(4); // info[0] = n, info[1] = l, info[2] = r, info[3] = x
vector<ll> dif;
int c = 0;

void generate_subsets(int index, int count_pro, ll tot_dif, ll mini, ll maxi) {
    if (index == info[0]) {
        if (count_pro >= 2 && (maxi - mini) >= info[3] && tot_dif >= info[1] && tot_dif <= info[2]) {
            c++;
        }
        return;
    }

    generate_subsets(index + 1, count_pro, tot_dif, mini, maxi);

    generate_subsets(index + 1, 
                     count_pro + 1, 
                     tot_dif + dif[index], 
                     min(mini, dif[index]), 
                     max(maxi, dif[index]));
}

void solve() {
    c = 0;
    generate_subsets(0, 0, 0, 1e18, -1e18);
    cout << c << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    for (auto& i : info) cin >> i;
    dif.resize(info[0]);
    for (auto& p : dif) cin >> p;

    generate_subsets(0,0,0,0,0);
    return 0;
}