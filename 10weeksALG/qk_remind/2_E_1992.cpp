#include <bits/stdc++.h>
using namespace std; 

int m; 
string arr[65]; 

bool chk_same(int y, int x, int m){
    char c = arr[y][x]; 
    for(int i = y; i < y + m; i++){
        for(int j = x; j < x + m; j++){
            if(c != arr[i][j]) return false; 
        }
    }
    return true; 
}

string quad(int y, int x, int m){
    if(chk_same(y, x, m)) {
        return string(1, arr[y][x]); 
    }; 
    int nm = m / 2; 
    string ret = "(";
    ret += quad(y, x, nm);  
    ret += quad(y, x + nm, nm);
    ret += quad(y + nm, x, nm);
    ret += quad(y + nm, x + nm, nm);
    ret += ")"; 
    return ret; 
}

int main(void){
    cin >> m; 
    for(int i = 0; i < m; i++) cin >> arr[i];
    cout << quad(0, 0, m) << '\n';  
    return 0; 
}