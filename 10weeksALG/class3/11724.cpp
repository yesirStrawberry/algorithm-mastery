#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
int n, m, cnt; 
vector<int> adj[1004]; 
int visited[1004]; 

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
    cin >> n >> m; 
    int u, v; 
    for(int i = 0; i < m; i++){
        cin >> u >> v; 
        adj[u].push_back(v); 
        adj[v].push_back(u); 
    }
    for(int i = 1; i <= n; i++){
        if(visited[i]) continue;  
        cnt++; 
        dfs(i);
    }
    cout << cnt << '\n'; 

    return 0; 
}