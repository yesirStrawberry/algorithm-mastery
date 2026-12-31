#include <bits/stdc++.h>
using namespace std; 

int n, res_y, res_x, cnt, res; 

int go(int y, int x, int sum, int d){
    if(d == 0) return sum; 
    d--; 
    int tmp = (1 << d); 
    int plus = (1 << (2*d)); 
    if(res_y < y + tmp && res_x < x + tmp) return go(y, x, sum + plus * 0, d);
    else if(res_y < y + tmp && res_x >= x + tmp) return go(y, x + tmp, sum + plus * 1, d);
    else if(res_y >= y + tmp && res_x < x + tmp) return go(y + tmp, x, sum + plus * 2, d);
    else return go(y + tmp, x + tmp, sum + plus * 3, d);
}

int main(void){
    cin >> n >> res_y >> res_x; 
    cout << go(0, 0, 0, n)  << '\n'; 
    
    return 0; 
}