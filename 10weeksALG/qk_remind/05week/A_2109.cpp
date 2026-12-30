#include <bits/stdc++.h>
using namespace std; 

vector<pair<int, int>> v; 
int n, day, curr, sum; 

bool cmp(const pair<int, int>& a, const pair<int, int>& b){
    if(a.first != b.first) return a.first < b.first; 
    return a.second > b.second; 
}

void print_vec(){
    cout << "print_vec" << '\n'; 
    for(auto [d, p] : v) cout << "d : " << d << " | p : " << p << '\n'; 
}

int main(void){
    ios::sync_with_stdio(false); cin.tie(nullptr); 
    cin >> n; 
    v.reserve(n); 
    int p, d; 
    for(int i = 0; i < n; i++){
        cin >> p >> d; 
        v.push_back({d, p}); 
    }
    sort(v.begin(), v.end(), cmp);
    // print_vec();  
    day = 1;  
    while(curr < n){
        // cout << "day : " << day << " | curr : " << curr << '\n'; 
        while(curr < n && day > v[curr].first) curr++; 
        if(curr < n) sum += v[curr].second; 
        // cout << "day : " << day << " | curr : " << curr << " | p : " << v[curr].second << '\n';  
        curr++;
        day++;  
    }
    cout << sum << '\n'; 

    return 0; 
}