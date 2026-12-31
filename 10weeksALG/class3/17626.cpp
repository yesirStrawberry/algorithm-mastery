#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
int n, dp[50004]; 

int main(void){
    fill(&dp[0], &dp[0] + 50004, INF); 
    dp[0] = 0;  
    cin >> n; 
    for(int i = 1; i <= n; i++){
        for(int j = 1; j*j <= i; j++){
            int tmp = i - j*j; 
            dp[i] = min(dp[i], dp[tmp] + 1); 
        }
    }
    cout << dp[n] << '\n'; 

    return 0; 
}