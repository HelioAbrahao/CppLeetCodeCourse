#include <iostream>
using namespace std;

class Node{
    public:
        int value;
        Node* next;
        Node* prev; 

        Node(int value){
            this->value = value;
            next = nullptr; 
            prev = nullptr; 
        }
}; 

class DoublyLinkedList{
    private: 
        Node* head;
        Node* tail; 
        int length; 
    
    public: 
        DoublyLinkedList(int value){
            Node* newNode = new Node(value);
            head = newNode;
            tail = newNode; 
            length = 1; 
        }

        ~DoublyLinkedList(){
            Node* temp = head; 
            while(temp != nullptr){
                head = temp -> next; 
                delete temp;
                temp = head; 
            }
        }

        void printList(){
            Node* temp = head;
            while(temp != nullptr){
                cout << temp->value << " ";
                temp = temp ->next; 
            }
        }

        void getHead(){
            cout << "Head: " << head->value;
        }

        void getTail(){
            cout << "Tail: " << tail->value;
        }

        void getLength(){
            cout << "Length: " << length << endl; 
        }

        void append(int value){
            Node* newNode = new Node(value);

            if(length == 0){
                head = newNode;
                tail = newNode;
            } else {
                newNode->prev = tail;
                tail->next = newNode;
                tail = newNode;
            }
            length++;
        }

        void deleteLast(){
            if(length == 0) return;
            if(length == 1){
                // por qual motivo ele dá um delete head aqui e na linked List normal ele não dá?
                delete head; 
                head = nullptr;
                tail = nullptr;
                length--;
                return; 
            }

            Node* temp = tail; 
            tail = temp->prev; 
            tail->next = nullptr; 
            delete temp; 
            length--; 
        }

        void prepend(int value){
            Node* newNode = new Node(value);
            if(length == 0){
                head = newNode;
                tail = newNode;
                length++;
                return;
            }

            head->prev = newNode;
            newNode->next = head;
            head = newNode; 
            length++; 
        }

        void deleteFirst(){
            if(length == 0) return; 
            if(length == 1){
                head = nullptr;
                tail = nullptr;
                length--;
                return;
            }

            Node* temp = head; 
            head = temp->next; 
            
            head->prev = nullptr;
            delete temp;
            length--;
            return; 
        }

        Node* get(int index){
            if(index < 0 || index >= length){
                return nullptr; 
            }
            Node* temp = head;
            if(index < length/2){
                for(int i = 0; i < index; i++){
                    temp = temp->next;
                }
            } else {
                for(int i = length; i > index; i--){
                    temp = temp->prev;
                }
            }
            return temp; 
        }

        bool set(int index, int value){
            Node* temp = get(index); 
            if(temp != nullptr){
                temp->value = value; 
                return true; 
            }
            return false; 
        }

        bool insert(int index, int value){
            if(index < 0 || index > length) return false;
            if(index == 0){
                prepend(value); 
                return true;
            }
            if(index == length){
                append(value);
                return true; 
            }
            Node* newNode = new Node(value);
            Node* before = get(index - 1);
            Node* after = before->next;
            newNode->prev = before;
            newNode->next = after;
            before->next = newNode;
            after->prev = newNode; 
            length++;
            return true; 
        }

        void deleteNode(int index){
            if(index < 0 || index >= length) return; 
            if(index == 0){
                deleteFirst();
                return;
            }
            if(index == length - 1){
                deleteLast();
                return; 
            }

            Node* temp = get(index); 
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev; 
            delete temp;
            length--;
            return; 
        }

};  

int main(){




    return 0; 
}