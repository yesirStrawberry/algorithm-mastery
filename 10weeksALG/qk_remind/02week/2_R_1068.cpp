#include <bits/stdc++.h>
using namespace std; 

int n, start_node, del_node; 
vector<int> adj[54]; 

int tree_search(int from){
    int ret = 0; 
    int child = 0; 
    for(int to : adj[from]){
        if(to == del_node) continue; 
        ret += tree_search(to);
        child++;  
    }
    if(child == 0) return 1; 
    return ret; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> n; 
    for(int i = 0; i < n; i++){
        int from; cin >> from; 
        if(from == -1) start_node = i; 
        else adj[from].push_back(i);    
    }
    cin >> del_node; 
    if(start_node != del_node) cout << tree_search(start_node) << '\n';   
    else cout << 0 << '\n'; 
    return 0;
}