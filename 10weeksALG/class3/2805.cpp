#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 

ll n, m, lo, hi, ans; 
vector<ll> v; 

ll get_sum(ll len){
    ll sum = 0; 
    for(ll x : v){
        ll tmp = x - len > 0 ? x - len : 0; 
        sum += tmp; 
    }
    return sum; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m; 
    v.reserve(n); 
    ll x; 
    for(int i = 0; i < n; i++){
        cin >> x; 
        v.push_back(x); 
    }
    lo = 0;
    hi = 1000000000;
    while(lo <= hi){
        ll mid = (lo + hi) / 2; 
        ll sum = get_sum(mid); 
        if(sum >= m){
            ans = mid; 
            lo = mid + 1; 
        }else{
            hi = mid - 1; 
        }
    }
    cout << ans << '\n'; 

    return 0; 
}