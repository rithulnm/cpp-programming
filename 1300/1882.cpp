#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;

    vector <set<int>> v(n);
    set <int> tot;
    for (int i=0; i<n; i++){
        int k;
        cin >> k;
        for (int j =0; j<k; j++){
            int ele;
            cin >> ele;
            v[i].insert(ele);
            tot.insert(ele);
        }
    }

    int maxi = 0;
    for (auto e : tot){
        set <int> temp;
        for (int i=0; i<n; i++){
            if (v[i].find(e) == v[i].end()){
                for (auto x : v[i]){
                    temp.insert(x);
                }
            }
        }
        maxi = max(maxi, (int)temp.size());
    }

    cout << maxi << '\n';

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}