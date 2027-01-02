#include <bits/stdc++.h>
using namespace std; 

int n, sum; 
vector<pair<int, int>> v; 
priority_queue<int, vector<int>, greater<int>> pq; 

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    v.reserve(n); 
    int a, b; 
    for(int i = 0; i < n; i++){
        cin >> a >> b; 
        v.push_back({a, b}); 
    }
    sort(v.begin(), v.end()); 
    for(auto[dead, num] : v){
        pq.push(num); 
        while(pq.size() > dead) pq.pop(); 
    }
    while(pq.size()){
        sum += pq.top(); pq.pop(); 
    }
    cout << sum << '\n'; 

    return 0; 
}