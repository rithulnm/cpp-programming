#include <bits/stdc++.h>

using namespace std;

string s;

vector<string> ans;

void gen(){
    sort(s.begin(),s.end());
    do {
        cout << s << '\n';
    }
    while(next_permutation(s.begin(),s.end()));
}

int main(){
    cin >> s ;

    gen();

    //cout << ans.size()<< '\n';
    //for(auto x : ans) cout << x << '\n';
}