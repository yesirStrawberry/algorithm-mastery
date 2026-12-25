#include <bits/stdc++.h>
using namespace std; 

vector<int> adj[10004], ans; 
int n, m, mx;
int visited[10004];  

int bfs(int start){
    memset(visited, 0, sizeof(int) * (n + 4)); 
    queue<int> q; 
    int cnt = 0; 
    visited[start] = 1; 
    q.push(start); 
    while(q.size()){
        cnt++; 
        int x = q.front(); q.pop(); 
        for(int nx : adj[x]){
            if(visited[nx]) continue; 
            visited[nx] = 1;  
            q.push(nx); 
        }
    }
    return cnt; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> n >> m; 
    for(int i = 0; i < m; i++){
        int from, to; 
        cin >> to >> from; 
        adj[from].push_back(to); 
    }
    for(int i = 1; i <= n; i++){
        int node_num = bfs(i); 
        if(node_num == mx) ans.push_back(i); 
        else if(node_num > mx){
            mx = node_num; 
            ans.clear(); 
            ans.push_back(i); 
        }
    }
    for(int x : ans) cout << x << ' '; 
    cout << '\n'; 

    return 0; 
}