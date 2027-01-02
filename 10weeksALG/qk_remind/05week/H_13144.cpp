#include <bits/stdc++.h>
using namespace std; 

typedef long long ll; 

const int max_n = 100004; 
ll n, res, arr[max_n], chk[max_n];  

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++) cin >> arr[i]; 
    int lo = 0, hi = 0; 
    while(hi < n && lo <= hi){
        if(chk[arr[hi]]){
            chk[arr[lo]]--; 
            lo++; 
        }else{
            chk[arr[hi]]++; 
            hi++; 
            res += hi - lo; 
        }
    }
    cout << res << '\n'; 

    return 0; 
}