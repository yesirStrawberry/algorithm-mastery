#include <bits/stdc++.h>
using namespace std; 

struct food{
public : 
    int p, f, s, v, c; 
    food(){
        p = 0; f = 0; s = 0; v = 0; c = 0; 
    }
    food(int p, int f, int s, int v, int c){
        this->p = p; 
        this->f = f; 
        this->s = s; 
        this->v = v; 
        this->c = c; 
    }
    bool operator >= (const food& b) const{
        return (
            p >= b.p && f >= b.f && s >= b.s && v >= b.v
        ); 
    }
    food operator + (const food& b) const{
        return food(p + b.p, f + b.f, s + b.s, v + b.v, c + b.c); 
    }
}; 

bool flag = false; 
int n; 
const int INF = 987654321; 
food arr[20], m; 
vector<int> res; 

void combi(int start, food sum, vector<int>& b){
    if(sum >= m && sum.c <= m.c){
        flag = true; 
        if(sum.c < m.c){
            res = b; 
            m.c = sum.c; 
        }else if(sum.c == m.c) res = res < b ? res : b; 
        return; 
    }
    for(int i = start + 1; i < n; i++){
        b.push_back(i);
        combi(i, sum + arr[i], b);  
        b.pop_back();
    }
}

int main(void){
    cin >> n; 
    int p, f, s, v, c; 
    cin >> p >> f >> s >> v; 
    m = food(p, f, s, v, INF);  
    for(int i = 0; i < n; i++){
        cin >> p >> f >> s >> v >> c; 
        arr[i] = food(p, f, s, v, c); 
    }
    vector<int> b;  
    combi(-1, food(), b); 
    
    if(flag){
        cout << m.c << '\n'; 
        for(int x : res) cout << x + 1 << ' '; 
        cout << '\n'; 
    }else cout << -1 << '\n'; 
    
    return 0; 
}