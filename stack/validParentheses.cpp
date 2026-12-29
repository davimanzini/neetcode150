#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        
        if(s.length() % 2 != 0) return false;

        stack<int> pilha;

        for(char c : s){
            if(c == '{') pilha.push('}');
            else if(c == '(') pilha.push(')');
            else if(c == '[') pilha.push(']');

            else{
                if(pilha.empty() || c != pilha.top()) return false;
                pilha.pop();
            }
        }

        return pilha.empty();
    }
};