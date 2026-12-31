#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 
ll n, k, mx, lo, hi, mid, res; 
vector<ll> v; 

ll get_sum(ll curr){
    ll sum = 0; 
    for(ll x : v) sum += x / curr; 
    return sum; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> k >> n; 
    ll x; 
    for(int i = 0; i < k; i++){
        cin >> x; 
        mx = max(mx, x); 
        v.push_back(x); 
    } 

    lo = 1; 
    hi = mx; 
    while(lo <= hi){
        mid = (lo + hi) / 2; 
        ll sum = get_sum(mid);
        if(sum >= n){
            res = mid; 
            lo = mid + 1; 
        }else{
            hi = mid - 1; 
        }
    }
    cout << res << '\n';  

    return 0; 
}