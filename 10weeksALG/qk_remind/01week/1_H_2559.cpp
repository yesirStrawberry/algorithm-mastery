#include <bits/stdc++.h>
using namespace std; 

int n, k, s, e, psum[100004], mx = -987654321; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> n >> k; 
    int tmp; 
    for(int i = 1; i <= n; i++){
        cin >> tmp; 
        psum[i] = psum[i - 1] + tmp;  
    }
    e = k; 
    while(e <= n){
        mx = max(mx, psum[e] - psum[s]); 
        e++; s++; 
    }
    cout << mx << '\n'; 

    return 0; 
}