#include <bits/stdc++.h>
using namespace std; 

int n, mx; 
vector<int> tv, pv; 

void go(int d, int sum){
    if(d > n) return; 
    mx = max(mx, sum); 
    for(int nd = d; nd < n; nd++){
        go(nd + tv[nd], sum + pv[nd]); 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    int t, p; 
    for(int i = 0; i < n; i++){
        cin >> t >> p; 
        tv.push_back(t); 
        pv.push_back(p);
    }
    go(0, 0);
    cout << mx << '\n';

    return 0; 
}