#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isValid(string s) {
        
        stack<char> pilha;

        for(char c : s){

            if(c == '(' || c == '{' || c == '['){
                pilha.push(c);
            }
            else{
                if(pilha.empty()) return false;
                if((pilha.top() == '(' && c == ')') || (pilha.top() == '[' && c == ']') ||
                pilha.top() == '{' && c == '}'){
                    pilha.pop();
                }
                else return false;
            }
        }
        return true;
    }
};
