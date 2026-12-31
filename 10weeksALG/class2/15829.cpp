#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 

ll n, sum, dp[54]; 
const ll r = 31, m = 1234567891; 
string s; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    dp[0] = 1; 
    for(int i = 1; i < 51; i++){
        dp[i] = (dp[i - 1] * r) % m; 
    }
    
    cin >> n >> s; 
    for(int i = 0; i < n; i++){
        sum += (ll)(s[i] - 'a' + 1) * dp[i]; 
        sum %= m;
    }
    cout << sum << '\n'; 
    
    return 0; 
}