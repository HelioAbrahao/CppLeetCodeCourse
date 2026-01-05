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
    stack<int> principal;

    for(int i = 0; i < 5; i++){
        int entrada;
        cin >> entrada;
        principal.push(entrada); 
    }

    while(!principal.empty()){
        cout << principal.top() << endl;
        principal.pop(); 
    }

    return 0;
}