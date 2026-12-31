#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        
        int n = temperatures.size();
        vector<int> ans(n);
        stack<pair<int, int>> pilha;

        for(int i = n - 1; i >= 0; --i){
            
            while(!pilha.empty() && temperatures[i] >= pilha.top().first){
                pilha.pop();
            }
            int diffDays = pilha.top().second - i;
            ans[i] = diffDays;
            pilha.push({temperatures[i], i});
            
        }
        return ans;
    }
};
