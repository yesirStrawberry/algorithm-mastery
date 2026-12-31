#include <bits/stdc++.h>
using namespace std; 
const int INF = 987654321; 

int mn = INF; 
vector<int> fnums; 
string fops; 

void input(){
    string curr, s;
    cin >> s;  
    for(char c : s){
        if(c == '+' || c == '-'){
            fops += c; 
            fnums.push_back(stoi(curr)); 
            curr = ""; 
        }else curr += c; 
    }
    fnums.push_back(stoi(curr));
}

int cal(const int a, const int b, const char op){
    if(op == '+') return a + b;
    return a - b;
}

void go(vector<int>& nums, string& ops, int d){
    if(d == fops.size()){
        int sum = nums[0]; 
        for(int i = 0; i < ops.size(); i++) sum = cal(sum, nums[i + 1], ops[i]); 
        mn = min(mn, sum); 
        return; 
    }
    nums.push_back(fnums[d + 1]); 
    ops.push_back(fops[d]); 
    go(nums, ops, d + 1); 
    nums.pop_back(); 
    ops.pop_back(); 

    nums.back() = cal(nums.back(), fnums[d + 1], fops[d]); 
    go(nums, ops, d + 1); 
    nums.back() = fnums[d + 1]; 
}

int main(void){
    input(); 
    vector<int> nums;
    nums.push_back(fnums[0]);  
    string ops; 
    go(nums, ops, 0); 
    cout << mn << '\n'; 

    return 0; 
}