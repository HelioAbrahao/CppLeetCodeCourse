#include <iostream>
#include <stack>

using namespace std;

void sortStack(stack<int>& inputStack){
    stack<int> aux;

    while(!inputStack.empty()){
        int temp = inputStack.top();
        inputStack.pop(); 

        while(!aux.empty() && aux.top() > temp){
            inputStack.push(aux.top());
            aux.pop(); 
        }
        aux.push(temp); 
    }

    while(!aux.empty()){
        inputStack.push(aux.top());
        aux.pop(); 
    }
}

int main(){




    return 0; 
}