#include <bits/stdc++.h>
using namespace std; 

const int max_n = 4000004; 
int n, sum, cnt, lo, hi, visited[max_n]; 
vector<int> prime; 

void set_prime(){
    for(int i = 2; i*i <= n; i++){
        if(visited[i]) continue; 
        for(int j = i*i; j <= n; j += i) visited[j] = 1; 
    }
    for(int i = 2; i <= n; i++){
        if(visited[i]) continue; 
        prime.push_back(i);  
    }
}

int main(void){
    cin >> n; 
    set_prime(); 
    while(1){
        if(sum >= n){
            if(sum == n) cnt++; 
            sum -= prime[lo++]; 
        }else if(hi >= (int)prime.size()){
            break; 
        }else{
            sum += prime[hi++]; 
        }
    }
    cout << cnt << '\n'; 

    return 0; 
}