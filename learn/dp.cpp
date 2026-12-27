#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string a, b;
    if (!(cin >> a >> b)) return 0;

    long long val_b = stoll(b);
    sort(a.rbegin(), a.rend());

    long long result = -1;

    do {
        if (a.length() > 1 && a[0] == '0') continue;

        long long val_a = stoll(a);
        if (val_a < val_b) {
            result = val_a;
            break;
        }
    } while (prev_permutation(a.begin(), a.end()));

    cout << result << '\n';

    return 0;
}