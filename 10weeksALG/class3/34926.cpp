#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321;
int n, k, dp[1000004]; 
string s; 

int main(void){
    cin >> n >> k; 
    cin >> s; 
    fill(&dp[0], &dp[0] + 1000004, INF); 
    dp[0] = 1; 
    for(int i = 1; i < n; i++){
        if(s[i] == '#') continue; 
        dp[i] = 1 + dp[i - 1]; 
        if(i - k >= 0 ) dp[i] = min(dp[i], 1 + dp[i - k]); 
    }
    string res = dp[n - 1] >= INF ? "NO" : "YES"; 
    cout << res << '\n'; 

    return 0; 
}