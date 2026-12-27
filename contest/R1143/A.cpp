#include <bits/stdc++.h>

using namespace std;


int solve(int a, int d, int l, int r, int k, int i){
    if (l<=a && a<=r){
        a = r+1;
    }
    if (i == k) return a;
    
    return solve(a+d,d,l,r,k,i+1);
}
int main(){
    int t;
    cin >> t;
    while(t--){
        int a, d, l , r, k;
        cin >> a >> d >> l >> r >> k;
        cout << solve(a, d, l , r, k, 1) << '\n';
    }
}