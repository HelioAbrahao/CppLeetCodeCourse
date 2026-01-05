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
        DoublyLinkedList(int value){ // Constrututor
            Node* newNode = new Node(value); 
            head = newNode;
            tail = newNode; 
            length = 1; 
        } 

        void printList(){ // Método
            Node* temp = head;
            while(temp != nullptr){
                cout << temp->value << " ";
                temp = temp->next;
            }
            cout << endl; 
        }

        void getHead(){
            cout << "Head: " << head->value << endl;
        }

        void getTail(){
            cout << "Tail: " << tail->value << endl;
        }

        void getLength(){
            cout << "Length: " << length << endl;
        }

        ~DoublyLinkedList(){
            Node* temp = head; 
            while(head != nullptr){
                head = head->next; 
                // Porque não há a necessidade de setar o prev do head para nullptr antes de realizar a deleção? Porque o head atual também será deletado logo em seguida. 
                delete temp;
                temp = head; 
            }
        }

        void append(int value){
            Node* newNode = new Node(value);
            if(length == 0){
                head = newNode; 
                tail = newNode;
                length++; 
                return; 
            } 

            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode; 
            length++; 
        }

        void deleteLast(){
            if(length == 0){
                return;
            } else if(length == 1){
                head = nullptr;
                tail = nullptr; 
                length--; 
                return;
            }

            Node* temp = tail; 
            tail = tail->prev; 
            tail->next = nullptr; // Não posso deletar o temp antes de mudar o endereço para o qual o tail atual aponta, se não eu criaria um dangling pointer. 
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
            if(length == 0){
                return;
            } else if (length == 1){
                head = nullptr;
                tail = nullptr; 
                length--; 
                return; 
            }

            Node* temp = head;
            head = head->next; 
            head->prev = nullptr;
            delete temp; 
            length--; 
        }

        Node* get(int index){
            if(index < 0 || index >= length) return nullptr; 

            Node* temp = head;
            if(index < length/2){
                for(int i = 0; i < index; i++){
                    temp = temp->next; 
                }
            } else {
                temp = tail; 
                for(int i = length - 1; i > index; i--){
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
            } else if (index == length){
                append(value);
                return true; 
            }

            Node* newNode = new Node(value); 
            Node* before = get(index - 1); 
            Node* after = before->next; 

            before->next = newNode;
            newNode->prev = before;
            after->prev = newNode;
            newNode->next = after; 
            length++;
            return true; 
        }

        void deleteNode(int index){
            if(index < 0 || index > length) return;
            if(index == 0){
                deleteFirst();
                return;
            } else if (index == length){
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