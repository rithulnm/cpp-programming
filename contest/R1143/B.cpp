#include <bits/stdc++.h>

using namespace std;


bool rule(string a, string b){
    return count(a.begin(), a.end(), '#') < count(b.begin(), b.end(), '#');
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int n,m;
        cin >> n >> m;
        vector<string> s(n);

        for(auto& c: s) cin >> c;

        sort(s.begin(), s.end(), rule);

        bool pos = true;

        for(int i = 0; i < n-1; i++){
            for(int j = 0; j < m; j++){
                if(s[i][j] == '#' && s[i+1][j] == '.'){
                    pos = false;
                    break;
                }
            }

            if(!pos) break;
        }

        if (pos) cout << "YES\n";
        else cout << "NO\n";
    }
}