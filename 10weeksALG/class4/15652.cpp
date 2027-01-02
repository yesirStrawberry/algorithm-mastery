#include <bits/stdc++.h>
using namespace std; 

int n, m; 

void combi(int start, vector<int>& b){
    if((int)b.size() == m){
        for(int x : b) cout << x << ' '; 
        cout << '\n'; 
        return; 
    }
    for(int i = start; i <= n; i++){
        b.push_back(i);
        combi(i, b); 
        b.pop_back(); 
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> m; 
    vector<int> b; 
    combi(1, b); 

    return 0; 
}