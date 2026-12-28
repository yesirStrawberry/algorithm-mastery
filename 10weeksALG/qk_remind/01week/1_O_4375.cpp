#include <bits/stdc++.h>
using namespace std; 

int n, tmp = 1, cnt = 1; 

int main(void){
    while(cin >> n){
        tmp = 1; cnt = 1; 
        tmp = tmp % n; 
        while(tmp != 0){
            tmp = (tmp * 10 + 1) % n; 
            cnt++; 
        }
        cout << cnt << '\n'; 
    }
    return 0; 
}