#include <bits/stdc++.h>
using namespace std; 

const int dy[] = {-1, 0, 1, 0}, dx[] = {0, 1, 0, -1};
int n, m, k, cnt; 
int arr, visited; 

void go(int y, int x, int visited){
    visited |= (1 << (y * m + x)); 
    if(__builtin_popcount(visited) == k){
        if(y == 0 && x == m - 1) cnt++; 
        return; 
    }
    for(int i = 0; i < 4; i++){
        int ny = y + dy[i]; 
        int nx = x + dx[i]; 
        int nb = (1 << (ny * m + nx)); 
        if(ny < 0 || ny >= n || nx < 0 || nx >= m) continue; 
        if(visited & nb) continue; 
        if(arr & nb) continue; 
        go(ny, nx, visited | nb); 
    }
}

int main(void){
    cin >> n >> m >> k; 
    string s; 
    for(int i = 0; i < n; i++){
        cin >> s; 
        for(int j = 0; j < m; j++){
            if(s[j] == 'T') arr |= 1 << (i * m + j); 
        }
    }
    int start = (1 << ((n - 1) * m + 0)); 
    if(!(start & arr)) go(n - 1, 0, 0); 
    cout << cnt << '\n'; 

    return 0; 
}