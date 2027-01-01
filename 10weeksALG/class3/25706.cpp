#include <bits/stdc++.h>
using namespace std; 

int n, dp[400004], jmp[200004]; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 1; i <= n; i++) cin >> jmp[i]; 
    for(int i = n; i >= 1; i--){
        int nxt = i + 1 + jmp[i]; 
        dp[i] = 1 + dp[nxt]; 
    }
    for(int i = 1; i <= n; i++) cout << dp[i] << ' '; 
    cout << '\n';

    return 0; 
}