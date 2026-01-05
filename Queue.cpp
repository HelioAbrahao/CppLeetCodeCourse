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

class Queue{
    private:
        Node* first; 
        Node* last; 
        int length; 

    public: 
        Queue(int value){
            Node* newNode = new Node(value); 
            first = newNode;
            last = newNode;
            length = 1;
        }

        void printQueue(){
            Node* temp = first;
            while(temp != nullptr){
                cout << temp->value << endl;
                temp = temp->next; 
            }
        }

        ~Queue(){
            Node* temp = first;
            while(first != nullptr){
                first = first->next;
                delete temp;
                temp = first; 
            }
        }

        void getFirst(){
            cout << "First: " << first->value << endl; 
        }

        void getLast(){
            cout << "Last: " << last->value << endl;
        }

        void getLength(){
            cout << "Length: " << length << endl; 
        }

        void enqueue(int value){
            Node* newNode = new Node(value); 
            if(length == 0){
                first = newNode;
                last = newNode; 
            } else {
                last->next = newNode; 
                last = newNode;
            }
            length++; 
        }

        int dequeue(){
            if(length == 0) return INT_MIN; 
            Node* temp = first; 
            int dequeuedValue = first->value; 
            if(length == 1){
                first = nullptr;
                last = nullptr; 
            } else {
                first = first->next; 
            }
            delete temp;
            length--; 
            return dequeuedValue; 
        }
}; 

int main(){

    Queue* myQueue = new Queue(2);
    myQueue->enqueue(1);

    cout << "Dequeued value: " << myQueue->dequeue(); 
    cout << "\n\nDequeued value: " << myQueue->dequeue(); 
    cout << "\n\nDequeued value: " << myQueue->dequeue(); 

    return 0; 
} 

/*
QUEUE 
* FIFO - First in First out
* Nós utilizaremos uma linked list, porém a inserção(inqueue) e deleção de elementos(dequeue) irá acontecer ao contrário. Serão inseridos elementos no final da lista e serão deletados elementos no começo. Se fizermos dessa maneira, ambas as complexidades computacionais serão de O(1).  Inserir um elemento no final de uma linked list é possível em O(1) devido ao last->next e retirar um elemento do começo de uma linked list também é possível em O(1) uma vez que basta criar um ponteiro temporário para o first, fazer first = first->next e delete temp.   

O normal é os elementos serem printados na ordem em que eles aparecem na memória. Pensar nisso. 

*/