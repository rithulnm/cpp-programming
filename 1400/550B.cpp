#include <bits/stdc++.h>

using namespace std;
using ll = long long;

vector <ll> info(4);
vector <ll> dif;

void solve(){
    int c = 0;
    for (int mask=0; mask<(1<<info[0]); mask++){
        ll mini = 1e+9;
        ll maxi = 0;
        ll tot_dif = 0;
        int count_pro = 0;
        for (int i=0; i<info[0]; i++){
            if (mask & (1<<i)){
                maxi = max(maxi,dif[i]);
                mini = min(mini,dif[i]);
                tot_dif += dif[i];
                count_pro++;
                
            }
        }
        if (count_pro>=2 && (maxi-mini)>=info[3] && tot_dif>=info[1] && tot_dif <=info[2]){
            c++;
        }
    }
    cout << c << '\n';

}

int main(){

    ios::sync_with_stdio(false);
    cin.tie(0);

    for (auto& i : info) cin >> i;
    dif.resize(info[0]);
    for (auto& p :dif) cin >> p;

    solve();
    return 0;
}