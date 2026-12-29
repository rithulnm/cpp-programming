#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;

void solve(){
    int n;
    cin >> n;
    vector <int> v(2*n);
    for (auto& c : v) cin >> c;

    sort(all(v));

    int ans = INT_MAX;
    for (int i=0; i<(2*n); i++){
        for (int j=i+1; j<(2*n); j++){

            vector <int> temp;
            for (int k=0; k<(2*n); k++){
                if (k!=i && k!=j) temp.push_back(v[k]);
            }

            int temp_ans = 0;
            for (int k=0; k<temp.size(); k+=2) temp_ans += temp[k+1] - temp[k];

            ans = min(ans, temp_ans);
        }
    }

    cout << ans << '\n';

    return;
}

int main(){
    solve();
    return 0;
}
