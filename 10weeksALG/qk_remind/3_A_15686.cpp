#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
vector<pair<int, int>> hm, ck; 
int n, m, mn = INF; 

int get_ck_sum(const vector<int>& b){
    int sum = 0; 
    for(auto[hy, hx] : hm){
        int mn_route = INF; 
        for(int i : b){
            auto [cy, cx] = ck[i]; 
            int route = abs(hy - cy) + abs(hx - cx);
            mn_route = min(mn_route, route);
        }
        sum += mn_route; 
    }
    return sum; 
}

void combi(int start, vector<int>& b){
    if(b.size() == m){
        mn = min(mn, get_ck_sum(b)); 
        return; 
    }
    for(int i = start + 1; i < ck.size(); i++){
        b.push_back(i); 
        combi(i, b);
        b.pop_back();  
    }
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(nullptr); 
    cin >> n >> m; 
    int tmp; 
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> tmp; 
            if(tmp == 1) hm.push_back({i, j}); 
            else if(tmp == 2) ck.push_back({i, j}); 
        }
    }
    vector<int> b; 
    combi(-1, b); 
    cout << mn << '\n'; 

    return 0; 
}