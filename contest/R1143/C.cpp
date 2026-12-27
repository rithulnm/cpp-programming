#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--){
        int t;
        cin >> t;

        map<ll,ll> look[2];
        look[0][0] = 1;

        int p = 0;
        ll b = 0, ans = 0;

        while(t--){
            char c;
            cin >> c;

            if(c == 'T'){
                ll x;
                cin >> x;
                b += x;
            }
            else{
                p ^= 1;
                b = -b;
            }

            ans += look[p][b]++;
        }

        cout << ans << '\n';
    }
}