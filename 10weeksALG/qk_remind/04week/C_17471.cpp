#include <bits/stdc++.h>
using namespace std;

const int INF = 987654321; 
vector<int> adj[14];
int arr[14];
int n, mn = INF;

void input() {
    ios::sync_with_stdio(false); cin.tie(nullptr); 
	cin >> n;
	for(int i = 0; i < n; i++) cin >> arr[i];
	int m, to;
	for(int i = 0; i < n; i++) {
		cin >> m;
		for(int j = 0; j < m; j++) {
			cin >> to;
			adj[i].push_back(to - 1);
		}
	}
}

pair<int, int> dfs(int x, int elec, int& visited){
    visited |= (1 << x); 
    int cnt = 1; 
    int sum = arr[x]; 
    for(int nx : adj[x]){
        if(visited & (1 << nx)) continue; 
        if(!(elec & (1 << nx))) continue; 
        auto [c, s] = dfs(nx, elec, visited); 
        cnt += c; 
        sum += s; 
    }
    return {cnt, sum}; 
}

int main(void) {
	input();
    int full = (1 << n) - 1; 
    for(int elec = 1; elec < (1 << (n - 1)); elec++){
        int opp = elec ^ full; 
        int visited = 0; 
        auto[cnt1, sum1] = dfs(__builtin_ctz(elec), elec, visited); 
        auto[cnt2, sum2] = dfs(__builtin_ctz(opp), opp, visited); 
        if(cnt1 + cnt2 == n) mn = min(mn, abs(sum1 - sum2)); 
    }
    int res = mn == INF ? -1 : mn; 
    cout << res << '\n';  

	return 0;
}