#include <iostream>
#include <vector>

using namespace std;

class Stack {
    private:
        vector<int> stackVector;
    
    public:
        vector<int>& getStackVector() {
            return stackVector;
        }
    
        void printStack() {
            for (int i = stackVector.size() - 1; i >= 0; i--) {
                cout << stackVector[i] << endl;
            }
        }
    
        bool isEmpty() {
            return stackVector.size() == 0;
        }
    
        int peek() {
            if (isEmpty()) {
                return int();
            } else {
                return stackVector[stackVector.size() - 1];
            }
        }
    
        int size() {
            return stackVector.size();
        }
    
        void push(int value) {
            stackVector.push_back(value);
        }

        void pop(){
            if(stackVector.size() == 0) return; 
            auto it = stackVector.end();
            it--;
            stackVector.erase(it); 
        }
};


/*
2
3
4       6 5 4 3 2 
5
6

Como retirar o ultimo elemento do vetor? 
É possível fazer isso utilizando um iterator 


*/