#include <bits/stdc++.h>
using namespace std; 

int n, dp[1500004];
vector<int> p, t;  

int go(int d){
    if(d == n) return 0; 
    int& ret = dp[d]; 
    if(ret != -1) return ret; 
    ret = go(d + 1); 
    if(d + t[d] <= n){    
        ret = max(ret, go(d + t[d]) + p[d]); 
    }
    return ret; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr);
    fill(&dp[0], &dp[0] + 1500004, -1);
    cin >> n; 
    int tx, px; 
    for(int i = 0; i < n; i++){
        cin >> tx >> px; 
        p.push_back(px); 
        t.push_back(tx); 
    }
    cout << go(0) << '\n';

    return 0; 
}