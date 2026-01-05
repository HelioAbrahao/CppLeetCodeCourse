#include<iostream>
#include<limits.h>
using namespace std;

class Node{
    public:
        int value;
        Node* next; 

        Node(int value){
            this->value = value; 
            next = nullptr; 
        }
}; 

class Stack{
    private: 
        Node* top; 
        int height; 

    public:
        Stack(int value){
            Node* newNode = new Node(value);
            top = newNode;
            height = 1; 
        }

        void printStack(){
            Node* temp = top;
            while(temp != nullptr){
                cout << temp->value << endl; 
                temp = temp->next;
            }
        }

        void getTop(){
            cout << "Top: " << top->value << endl;
        }

        void getHeight(){
            cout << "Height: " << height << endl; 
        }

        ~Stack(){
            Node* temp = top;
            while(top != nullptr){
                top = top->next;
                delete temp;
                temp = top; 
            }
        }

        void push(int value){
            Node* newNode = new Node(value); 
            newNode->next = top; 
            top = newNode;
            height++; 
        }

        int pop(){
            if(height == 0) return INT_MIN;

            Node* temp = top;
            int poppedValue = top->value; 
            top = top->next;
            delete temp; 
            height--;

            return poppedValue; 
        }
};

int main(){
    int entrada = 0; 
    Stack* newStack = new Stack(5);

    for(int i = 0; i < 9; i++){
        cin >> entrada; 
        newStack->push(entrada); 
    }

    cout << "Popped Value: " << newStack->pop() << endl; 
    cout << "-------------------------------------" << endl;
    newStack->printStack(); 

    return 0; 
}