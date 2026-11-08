#include <bits/stdc++.h>
using namespace std;

string s = "";
int n = 2;

void generate(int k) {
    if (k == n) {
        cout << s << '\n';
    }
    else {
        for(char c = 'A'; c <= 'C'; c++){
            s += c;
            generate(k+1);
            s.pop_back();
        }
    }
}

int main() {
    generate(0);
}