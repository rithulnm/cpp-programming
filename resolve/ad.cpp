#include <bits/stdc++.h>

using namespace std;
using ll = long long;

int n;
vector <int> weights;

ll dis(int i, ll s1, ll s2){
    if (i == n) return abs(s1-s2);
    return std::min(dis(i+1, s1+weights[i],s2),dis(i+1, s1, s2+weights[i]));
}

int main(){
    cin >> n;
    weights.resize(n);
    for(auto& w : weights) cin >> w;

    cout << dis(0,0,0) << '\n';
    return 0;
}