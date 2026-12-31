#include <bits/stdc++.h>
using namespace std; 

int psum[100004]; 
int n, m, s, e; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m; 
    int x; 
    for(int i = 1; i <= n; i++){
        cin >> x; 
        psum[i] = psum[i - 1] + x; 
    }
    for(int i = 0; i < m; i++){
        cin >> s >> e; 
        cout << psum[e] - psum[s - 1] << '\n'; 
    }

    return 0; 
}