#include <bits/stdc++.h>

using namespace std;

void solve(string &a,string &b){
    int dest = 0;
    for(auto c : a){
        if (c == '+') dest++;
        else dest--;
    }

    int current = 0;
    int count = 0;
    for(auto c : b){
        if (c == '+') current++;
        else if (c == '-') current--;
        else count++;
    }
    double ans = 0;
    if (count == 0){
        if (current == dest){
            ans = 1;
            cout << ans << '\n';
        }
        else{
            ans = 0;
            cout << ans << '\n';
        }
        return;
    }


    vector <int> sample;
    for(int mask = 0; mask < (1<<count); mask++){
        int s = 0;
        for (int i=0; i<count; i++){
            if (mask & (1<<i)) s++;
            else s--;
        }

        sample.push_back(s);
    }
    double num = 0;
    for (auto c : sample) if (c+current == dest) num++;

    ans = num/(double)sample.size();
    
    cout << fixed << setprecision(12) << ans << '\n';
    return;
}

int main(){
    string a,b;
    cin >> a >> b;

    solve(a,b);
    return 0;
}