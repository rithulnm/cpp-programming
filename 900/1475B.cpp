#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n;
    cin >> n;

    for(int b = 0; b*2021 <= n; b++){
        if((n-b*2021)%2020 == 0){
            cout << "YES\n";
            return;
        }
    }

    cout << "NO\n";
}

int main(){
    int t;
    cin >> t;

    while(t--){
        solve();
    }

    return 0;
}