#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321;
int n, dp[100004]; 

int main(void){
    cin >> n; 
    fill(&dp[0], &dp[0] + 100004, INF); 
    dp[0] = 0; 
    for(int i = 1; i <= n; i++){
        for(int x : {1, 2, 5, 7}){
            if(i - x < 0) continue; 
            dp[i] = min(dp[i], 1 + dp[i - x]);
        }
    }
    cout << dp[n] << '\n'; 

    return 0; 
}