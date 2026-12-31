#include<bits/stdc++.h>
using namespace std;

class Solution {
public:

    int evalRPN(vector<string>& tokens) {
        
        int n = tokens.size();
        if(n == 1) return stoi(tokens[0]);

        stack<int> pilha;
        pilha.push(stoi(tokens[0]));
        pilha.push(stoi(tokens[1]));

        int operando1, operando2;

        for(int i = 2; i < n; ++i){
            if(isdigit(tokens[i].back())){
                pilha.push(stoi(tokens[i]));
            }
            else{
                operando2 = pilha.top();
                pilha.pop();
                operando1 = pilha.top();
                pilha.pop();
                int resultado;

                switch(tokens[i][0]){
                    case '+':
                        resultado = operando1 + operando2;
                        break;
                    case '-':
                        resultado = operando1 - operando2;
                        break;
                    case '*':
                        resultado = operando1 * operando2;
                        break;
                    case '/':
                        resultado = operando1 / operando2;
                        break;
                }
                pilha.push(resultado);
            }
        }
        return pilha.top();
    }

};
