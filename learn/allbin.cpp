#include <bits/stdc++.h>

using namespace std;

string s = "";
int n = 5;
void bin(int k){
    if (k == n) cout << s << '\n';
    else{
        s += '0';
        bin(k+1);
        s.pop_back();
        s += '1';
        bin(k+1);
        s.pop_back();
    }
}

int main(){
    bin(0);
}