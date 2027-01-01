#include <bits/stdc++.h>
using namespace std; 

int t, n, m, visited[1004]; 
vector<int> adj[1004]; 

void clear(){
    fill(&visited[0], &visited[0] + 1004, 0); 
    for(int i = 0; i < 1004; i++) adj[i].clear(); 
}

int dfs(int x){
    int ret = 1; 
    visited[x] = 1; 
    for(int nx : adj[x]){
        if(visited[nx]) continue; 
        ret += dfs(nx); 
    }
    return ret; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> t; 
    while(t--){
        clear(); 
        cin >> n >> m; 
        int a, b; 
        for(int i = 0; i < m; i++){
            cin >> a >> b; 
            adj[a].push_back(b); 
            adj[b].push_back(a); 
        }
        if(m != n - 1){
            cout << "graph" << '\n'; 
            continue; 
        } 
        if(n != dfs(1)) cout << "graph" << '\n'; 
        else cout << "tree" << '\n'; 
    }

    return 0; 
}