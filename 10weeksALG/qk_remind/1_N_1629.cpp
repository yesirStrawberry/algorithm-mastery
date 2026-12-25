#include <bits/stdc++.h>
using namespace std; 
typedef long long ll; 

ll dp[32], a, b, c, tmp = 1, res; 

int main(void){
    cin >> a >> b >> c; 
    dp[0] = a % c; 
    for(int i = 1; i < 32; i++){
        dp[i] = (dp[i-1] * dp[i-1]) % c; 
    }
    for(int i = 0; i < 32; i++){
        if(b % 2 == 1) tmp = (tmp * dp[i]) % c; 
        b /= 2;  
    }
    res = tmp % c; 
    cout << res << '\n'; 

    return 0; 
}