#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int n,k;
vector <string> nums(n);
vector <int> rule;

void solve(){
    ll ans = LLONG_MAX;
    do{
        string maxi = ""; string mini = "\xff";
        for(int i=0; i<n; i++){
            string s = "";
            for(int j=0; j<k; j++){

                s += nums[i][rule[j]];
            }
            maxi = max(s,maxi);
            mini = min(s,mini);
        }
        ll temp = stoll(maxi) - stoll(mini);
        ans = min(ans,temp);
    }
    while(next_permutation(rule.begin(),rule.end()));

    cout << ans << '\n';
}

int main(){
    /*ios::sync_with_stdio(false);
    cin.tie(0);*/

    cin >> n >> k;
    nums.resize(n);
    for(int i=0; i<k; i++){
        rule.push_back(i);
    }

    for(auto& c : nums) cin >> c;
    solve();

    return 0;
}