#include <bits/stdc++.h>

using namespace std;
using ll = long long;

ll n;
vector <ll> ans;


void solve(ll cur){
    if (cur > 1e10) return;
    ans.push_back(cur);

    solve(cur * 10 + 4);
    solve(cur * 10 + 7);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;
    solve(0);

    sort(ans.begin(), ans.end());
    for (int i=0; i<ans.size(); i++){
        if (ans[i] == n){
            cout << i << '\n';
            break;
        }
    }
    return 0;
}