#include <bits/stdc++.h>
using namespace std; 

const int INF = 987654321; 
vector<pair<int, int>> v; 
int arr[204][204];  
int n;

bool cmp(const pair<int, int>& a, const pair<int, int>& b){
    return a.first < b.first && a.second < b.second; 
}

int main(void){
    cin >> n; 
    int a, b; 
    for(int i = 0; i < n; i++){
        cin >> a >> b; 
        v.push_back({a, b}); 
    }
    for(auto a : v){
        int cnt = 1; 
        for(auto b : v) if(cmp(a, b)) cnt++; 
        cout << cnt << ' '; 
    }
    
    return 0; 
}