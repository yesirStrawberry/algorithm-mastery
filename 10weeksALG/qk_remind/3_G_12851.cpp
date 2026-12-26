#include <bits/stdc++.h>
using namespace std; 

int visited[100004], cnt[100004]; 
int sx, goal; 

int bfs(){
    queue<int> q;
    visited[sx] = 1;  
    cnt[sx] = 1;
    q.push(sx); 
    while(q.size()){
        int x = q.front(); q.pop(); 
        for(int nx : {x - 1, x + 1, 2 * x}){
            if(nx < 0 || nx > 100000) continue; 
            if(!visited[nx]){
                visited[nx] = visited[x] + 1; 
                cnt[nx] = cnt[x]; 
                q.push(nx); 
            }else if(visited[nx] == visited[x] + 1) cnt[nx] += cnt[x]; 
        }
    }
    return visited[goal] - 1; 
}

int main(void){
    cin >> sx >> goal; 
    cout << bfs() << '\n'; 
    cout << cnt[goal] << '\n';   
    return 0; 
}