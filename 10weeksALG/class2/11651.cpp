#include <bits/stdc++.h>
using namespace std; 

vector<pair<int, int>> v; 
int n; 

bool cmp(const pair<int, int>& a, const pair<int, int>& b){
    if(a.second != b.second) return a.second < b.second; 
    return a.first < b.first; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    v.reserve(n); 
    int x, y; 
    for(int i = 0; i < n; i++){
        cin >> x >> y; 
        v.push_back({x, y}); 
    }
    sort(v.begin(), v.end(), cmp); 
    
    for(auto [x, y] : v) cout << x << ' ' << y << '\n'; 
    
    return 0; 
}