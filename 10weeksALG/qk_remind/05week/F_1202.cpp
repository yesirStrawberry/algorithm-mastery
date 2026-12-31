#include <bits/stdc++.h>
using namespace std; 

int n, k;
long long sum; 
vector<pair<int, int>> v; 
vector<int> b; 
priority_queue<int> pq; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n >> k; 
    v.resize(n); b.resize(k); 
    for(int i = 0; i < n; i++) cin >> v[i].first >> v[i].second;
    for(int i = 0; i < k; i++) cin >> b[i]; 
    sort(v.begin(), v.end()); 
    sort(b.begin(), b.end()); 
    int j = 0; 
    for(int i = 0; i < k; i++){
        while(j < n && v[j].first <= b[i])pq.push(v[j++].second);
        if(pq.size()){
            sum += pq.top(); 
            pq.pop(); 
        }
    }
    cout << sum << '\n'; 
    
    return 0; 
}



































