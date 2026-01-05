#include <iostream>
#include <limits.h>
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
            while(temp != nullptr){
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
    Stack* myStack = new Stack(1); 

    cout << "Popped value: " << myStack->pop();

    cout << "\n\nPopped value: " << myStack->pop(); 

    // myStack->push(1); 
    // myStack->push(24); 

    // myStack->getTop();
    // myStack->getHeight();
    // myStack->printStack(); 


    return 0; 
}


/*
LIFO - Last In First Out
Using a vector
* Adding and removing are both O(1) if we implement a stack that is going to remove items from the right end.
* Adding and removing are both O(n) if we implement a stack that is going to remove items from the left end (because we need to do all of the reindexing again to bring this item)


Using a linked list
* Adding at the end is O(1) and removing a node is O(n).
* Adding at the beggining is O(1) and removing a node is O(n).


  11 -> 3 -> 23 -> 7 -> nulpptr
  ^                ^
  |                |
 top             bottom (will be removed)

    11
     |
     >
     3
     |
     >
    23
     |
     > 
     7
     |
     > nullptr 


Because we're only adding and removing at the top, we don't even need bottom. 
*/