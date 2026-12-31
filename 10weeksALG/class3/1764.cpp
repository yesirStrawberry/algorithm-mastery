#include <bits/stdc++.h>
using namespace std; 

int n, m; 
map<string, int> mp; 
vector<string> v; 
string s; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m;
    for(int i = 0; i < n; i++){
        cin >> s; 
        mp[s]++; 
    }
    for(int i = 0; i < m; i++){
        cin >> s; 
        if(mp[s]) v.push_back(s); 
    }
    sort(v.begin(), v.end()); 
    cout << v.size() << '\n'; 
    for(string s : v) cout << s << '\n'; 
    
    return 0; 
}