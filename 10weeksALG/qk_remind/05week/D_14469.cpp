#include <bits/stdc++.h>
using namespace std; 

int n, curr; 
vector<pair<int, int>> v; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    int a, b; 
    for(int i = 0; i < n; i++){
        cin >> a >> b; 
        v.push_back({a, b}); 
    }
    sort(v.begin(), v.end()); 
    for(auto[arv, len] : v){
        if(curr >= arv) curr += len; 
        else curr = arv + len; 
    }
    cout << curr << '\n'; 

    return 0; 
}