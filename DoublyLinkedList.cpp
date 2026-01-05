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

        void printList(){
            Node* temp = head;
            while(temp != nullptr){
                cout << temp->value << endl;
                temp = temp->next; 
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

        ~DoublyLinkedList(){
            Node* temp = head;
            while(head != nullptr){
                head = head->next; 
                delete temp;
                temp = head; 
            }
        }
        
        void append(int value){
            Node* newNode = new Node(value);
            
            if(length == 0){
                head = newNode;
                tail = newNode;
            } else {
                tail->next = newNode;
                newNode->prev = tail; 
                tail = newNode;
            }
            length++; 
        }

        void deleteLast(){
            if(length == 0){
                return; 
            } else if(length == 1){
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
            if(length == 0){
                return;
            } else if(length == 1){
                head = nullptr;
                tail = nullptr;
                length--;
                return; 
            }

            Node* temp = head;
            head = temp->next;

            head->prev = nullptr; // Aqui, há uma necessidade de fazer o ponteiro da frente apontar para nullptr. Uma vez que quando deletarmos o temp, o ponteiro prev da atual head não venha a ficar apontando para uma posição da memória que não tem objeto algum (o ponteiro prev viraria um dangling pointer(ponteiro danificado)).
            delete temp; 
            length--;
            return; 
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
            if(index < 0  || index >= length) return; 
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
    
        bool isPalindrome(){
            if(length == 0){
                return false;
            } else if (length == 1) {
                return true; 
            } else {
                Node* forward = head;
                Node* backward = tail; 

                bool variavel_booleana = true; 
                    for(int i = 0; i < length/2; i++){
                        if(forward->value != backward->value){
                            variavel_booleana = false;
                            break; 
                        }
                        forward = forward->next; 
                        backward = backward->prev; 
                    }
                return variavel_booleana; 
            }
        }

        void reverse(){
            if(length == 0){
                return;
            } else if(length == 1){
                return; 
            }

            Node* temp = head;
            head = tail;
            tail = temp; 

            Node* after = nullptr; 
            while(temp != nullptr){
                temp->prev = temp->next;
                temp->next = after;
                after = temp; 
                temp = temp->prev; 
            }
        }

        void partitionList(int x){
            Node* temp = head;
            Node* dummy1 = new Node(0);
            Node* dummy2 = new Node(0);
                

            Node* temp1 = dummy1;
            Node* temp2 = dummy2; 
            while(temp != nullptr){
                Node* newNode = new Node(temp->value);
                if(temp->value < x){
                    temp1->next = newNode;  
                    newNode->prev = temp1; 
                    temp1 = temp1->next;  
                } else {
                    temp2->next = newNode;
                    newNode->prev = temp2; 
                    temp2 = temp2->next; 
                }
                temp = temp->next;
            }

            temp1->next = dummy2->next; 
            if(dummy2->next != nullptr) {
                dummy2->next->prev = temp1; 
            }

            head = dummy1->next; 

            delete dummy1; 
            delete dummy2;
        }


};



int main(){

    DoublyLinkedList* dll = new DoublyLinkedList(5);

    dll->append(12);
    dll->append(50);

    dll->deleteLast();

    dll->printList();
    return 0;
}

/*
racecar -> palindrome

1 2 4 2 1 -> palindrome

You will be given the length and you will need to use that to calculate how many iterations that you need to go through the doubly linked list. 
So we will have variables. Forward and backward. And we check to see if these are equal at each iteration. 
Something like: 

1            2        4         2            1                      forward == backward
forward                                      backward

1            2        4         2            1                      forward == backward
           forward            backward

This is an odd number, so we dont need to check the one in the middle. 

*/

/*
prev = current->next; 
current->next = temp; 
current = current->prev; 
temp = current->prev; 


current != nullptr 
Node* temp = head; 
head = tail;
tail = temp; 
*/