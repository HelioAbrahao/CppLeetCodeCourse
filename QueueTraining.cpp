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
        int length; 
        Node* first;
        Node* last; 

    public: 
        Queue(int value){
            Node* newNode = new Node(value);
            first = newNode;
            last = newNode;
            length = 1; 
        }

        ~Queue(){
            Node* temp = first; 

            while(first != nullptr){
                first = first->next; 
                delete temp;
                temp = first; 
            }
        }

        void printQueue(){ // A saída é dada na maneira em que os dados estão armazenados na memória
            Node* temp = first;
            while(temp != nullptr){
                cout << temp->value << " ";
                temp = temp->next;
            }
            cout << endl; 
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
            int dequeuedValue = first->value; 
            Node* temp = first; 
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
    Queue* myQueue = new Queue(5); 
    int value = 0; 
    for(int i = 0; i < 10; i++){
        cin >> value; 

        myQueue->enqueue(value); 
    }

    cout << "Dequeued value: " << myQueue->dequeue() << endl; 
    cout << "Dequeued value: " << myQueue->dequeue() << endl; 

    return 0; 
}

/*

(dequeue) (saída de dados(O(1))) 2 -> 4 -> 1 -> 9 -> 20 -> nullptr (enqueue) (entrada de dados (O(1)))
                                first               last
*/

// O primeiro a entrar é o primeiro a sair. FIFO