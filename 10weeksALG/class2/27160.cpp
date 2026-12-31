#include <bits/stdc++.h>
using namespace std; 

int n, x, flag; 
map<string, int> mp; 
string s, res; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++){
        cin >> s >> x; 
        mp[s] += x; 
    }
    for(auto[k, v] : mp){
        if(v == 5) flag = 1; 
    }
    res = flag ? "YES" : "NO"; 
    cout << res << '\n'; 
    
    return 0; 
}