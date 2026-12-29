#include <bits/stdc++.h>

#define all(x) x.begin(), x.end()

using namespace std;

int main(){
    int n;
    cin >> n;
    vector <int> v(n);
    for (auto& a: v) cin >> a;

    sort(all(v));
    cout << unique(all(v)) - v.begin() <<'\n';
}
