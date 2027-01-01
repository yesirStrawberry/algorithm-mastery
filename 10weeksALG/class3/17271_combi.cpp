#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 
const ll MOD = 1000000007; 
ll fact[10004], inv_fact[10004]; 
ll n, m, sum; 

ll mod_pow(ll base, ll exp){
    ll res = 1; 
    while(exp != 0){
        if(exp & 1) res = (res * base) % MOD; 
        base = (base * base) % MOD; 
        exp >>= 1; 
    }
    return res; 
}

void set_fact(){
    fact[0] = 1; 
    for(int i = 1; i <= n; i++){
        fact[i] = i * fact[i - 1];
        fact[i] %= MOD;  
    }
    inv_fact[n] = mod_pow(fact[n], MOD - 2); 
    for(int i = n - 1; i >= 0; i--){
        inv_fact[i] = inv_fact[i + 1] * (i + 1);
        inv_fact[i] %= MOD; 
    }
}

ll nCr(ll n, ll r){
    return fact[n] * inv_fact[r] % MOD * inv_fact[n - r] % MOD; 
}

int main(void){
    cin >> n >> m; 
    set_fact();
    
    for(int b = 0; b <= n/m; b++){
        int a = n - (b*m); 
        sum += nCr(a + b, b); 
        sum %= MOD; 
    }
    cout << sum << '\n'; 

    return 0; 
}