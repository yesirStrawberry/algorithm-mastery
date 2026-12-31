#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
int n, k, res;
queue<int> q[104]; 
vector<int> v; 
int mt[104], sz; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> k; 
    int x; 
    for(int i = 0; i < k; i++){
        cin >> x; 
        v.push_back(x); 
        q[x].push(i); 
    }
    for(int x : v){
        q[x].pop();
        if(mt[x]) continue; 
        if(sz < n){
            mt[x] = 1; sz++; 
            continue; 
        }
        int mx = 0, out = 0, tmp; 
        for(int i = 0; i < 104; i++){
            if(!mt[i]) continue; 
            tmp = q[i].empty() ? INF : q[i].front(); 
            if(mx < tmp){
                out = i; 
                mx = tmp; 
            }
        }
        mt[out] = 0; sz--; 
        mt[x] = 1; sz++; 
        res++; 
    }
    cout << res << '\n'; 
    
    return 0;
}