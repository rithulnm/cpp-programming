#include <iostream>

using namespace std;

void solve() {
    int n, U, R, D, L;
    cin >> n >> U >> R >> D >> L;

    for (int mask = 0; mask < 16; ++mask) {
        int tl = (mask >> 0) & 1;
        int tr = (mask >> 1) & 1;
        int br = (mask >> 2) & 1;
        int bl = (mask >> 3) & 1;

        int reqU = U - (tl + tr);
        int reqR = R - (tr + br);
        int reqD = D - (bl + br);
        int reqL = L - (tl + bl);

        if (reqU >= 0 && reqU <= n - 2 &&
            reqR >= 0 && reqR <= n - 2 &&
            reqD >= 0 && reqD <= n - 2 &&
            reqL >= 0 && reqL <= n - 2) { 
            cout << "YES\n";
            return;
        }
    }

    cout << "NO\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}