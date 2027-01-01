#include <bits/stdc++.h>
using namespace std; 

int n, m, dp[10004]; 

int main(void){
    cin >> n >> m; 
    fill(&dp[0], &dp[0] + 10004, 1); 
    for(int i = n - m; i >= 0; i--){
        dp[i] = dp[i + 1] + dp[i + m]; 
        dp[i] %= 1000000007;
    }
    cout << dp[0] << '\n'; 
    return 0; 
}