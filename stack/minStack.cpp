#include<bits/stdc++.h>
using namespace std;

class MinStack{
public:

    stack<int> pilha;
    stack<int> minPilha;

    MinStack(){
    }
    
    void push(int val){
        
        pilha.push(val);
        if(minPilha.empty() || val <= minPilha.top()){
            minPilha.push(val);
        }
    }
    
    void pop(){
        
        if(!minPilha.empty() && pilha.top() == minPilha.top()){
            minPilha.pop();
        }
        pilha.pop();
    }
    
    int top(){
        return pilha.top();
    }
    
    int getMin(){
        return minPilha.top();
    }
};

