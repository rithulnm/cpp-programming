#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int n;
    vector <int> ans;
    cin >> n;

    while(n > 0){
        ll temp = n;
        ll place = 1;
        ll term = 0;
        while (temp > 0) {
            if (temp % 10 > 0) {
                term += place;
                n -= place;
            }
            temp /= 10;
            place *= 10;
        }

        ans.push_back(term);
    }

    cout << ans.size() << '\n';
    for(auto a : ans) cout << a << ' ';

    return 0;
}