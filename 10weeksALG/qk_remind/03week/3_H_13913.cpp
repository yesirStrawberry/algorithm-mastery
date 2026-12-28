#include <bits/stdc++.h>
using namespace std; 

int visited[100004], route[100004]; 
int sx, goal; 
vector<int> res; 

int bfs(){
    queue<int> q; 
    visited[sx] = 1; 
    q.push(sx);
    while(q.size()){
        int x = q.front(); q.pop();
        if(x == goal) return visited[goal] - 1;  
        for(int nx : {2 * x, x + 1, x - 1}){
            if(nx < 0 || nx > 100000) continue;
            if(visited[nx]) continue; 
            route[nx] = x; 
            visited[nx] = visited[x] + 1; 
            q.push(nx);  
        }
    }
    return -1; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> sx >> goal; 
    cout << bfs() << '\n'; 
    for(int i = goal; i != sx; i = route[i]) res.push_back(i); 
    res.push_back(sx); 
    reverse(res.begin(), res.end()); 
    for(int x : res) cout << x << ' '; 
    cout << '\n'; 

    return 0; 
}