#include <bits/stdc++.h>
using namespace std; 

int n, cnt; 
vector<pair<int, int>> v; 
vector<int> ans; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    v.resize(n); 
    for(int i = 0; i < n; i++){
        cin >> v[i].first; 
        v[i].second = i; 
    }
    sort(v.begin(), v.end()); 
    ans.resize(n); 
    for(int i = 0; i < n; i++){
        if(i > 0 && v[i - 1].first < v[i].first) cnt++; 
        ans[v[i].second] = cnt; 
    }
    for(int x : ans) cout << x << ' '; 

    return 0; 
}