#include <bits/stdc++.h>
using namespace std; 

int n, curr, cnt; 
vector<pair<int, int>> v; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n;
    v.resize(n);  
    for(auto& [e, s] : v) cin >> s >> e; 
    sort(v.begin(), v.end()); 
    for(const auto& [e, s] : v){
        if(curr <= s){
            curr = e; 
            cnt++; 
        }
    }
    cout << cnt << '\n';

    return 0;
}