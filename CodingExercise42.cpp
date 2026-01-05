// Coding Exercise 42

#include <iostream>
#include <stack>
using namespace std;

bool isBalancedParentheses(const string& parentheses){
    stack <char> balanced;

    for(char x : parentheses){
        if(x == '('){
            balanced.push(x); 
        } else if (x == ')'){
            if(balanced.empty()) return false; 
            balanced.pop(); 
        }
    }
    return balanced.empty();
} 