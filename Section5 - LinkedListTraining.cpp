#include <iostream>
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

class LinkedList{
    private: 
        Node* head;
        Node* tail;
        int length; 

    public: 
        LinkedList(int value){
            Node* newNode = new Node(value); // armazenado na memória heap
            head = newNode;
            tail = newNode;
            length = 1; 
        }

        ~LinkedList(){
            Node* temp = head; 
            while(head != nullptr){
                head = (*head).next;
                delete temp;
                temp = head; 
            }
        }

        void printList(){
            Node* temp = head;
            while(temp != nullptr){
                cout << (*temp).value << endl;
                temp = (*temp).next;
            }
        }

        void getHead(){
            cout << "Head: " << (*head).value << endl;
        }

        void getTail(){
            cout << "Tail: " << (*tail).next << endl;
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
                (*tail).next = newNode;
                tail = newNode;
            }
            length++; 
        }

        void deleteLast(){
            if(length == 0) return;
            Node* temp = head;
            if(length == 1){
                head = nullptr;
                tail = nullptr; 
            } else {
                Node* pre = head; 
                while((*temp).next != nullptr){
                    pre = temp; 
                    temp = (*temp).next;
                }
                tail = pre; 
                (*tail).next = nullptr; 
            }
            delete temp; 
            length--; 
        }

        void prepend(int value){
            Node* newNode = new Node(value); 
            if(length == 0){
                tail = newNode;
                head = newNode; 
            } else {
                (*newNode).next = head;
                head = newNode;
            }
            length++;
        }

        void deleteFirst(){
            if(length == 0) return;
            Node* temp = head; 
            if(length == 1){
                head = nullptr;
                tail = nullptr; 
            } else {
                head = (*head).next; 
            } 
            delete temp;
            length--; 
        }

        Node* get(int index){
            Node* temp = head;
            if(index < 0 || index >= length){
                return nullptr;
            }
            for(int i = 0; i < index; i++){
                temp = (*temp).next; 
            }
            return temp; 
        }

        void reverse(){
            Node* temp = head;
            head = tail;
            tail = temp; 
            Node* before = nullptr;
            Node* after = temp->next;
            for(int i = 0; i < length; i++){
                after = temp->next;
                temp->next = before;
                before = temp;
                temp = after;
            }
        }

        void removeDuplicates(){
            Node* pointer1 = head;
            while(pointer1 != nullptr){
                Node* pointer2 = pointer1; 
                while(pointer2->next != nullptr){
                    if(pointer2->next->value == pointer1->value){
                        Node* temp = pointer2->next;
                        pointer2->next = pointer2->next->next;
                        delete temp;
                        length--;
                    } else {
                        pointer2 = pointer2->next;
                    }
                }
                pointer1 = pointer1->next;
            }
        }

        void swapPairs(){
            if(head == nullptr || head->next == nullptr) return; 
           
            Node* dummyNode = new Node(0); 
            dummyNode->next = head; 
            Node* prev = dummyNode;
            
            while(prev->next != nullptr && prev->next->next != nullptr){
                Node* first = prev->next;
                Node* second = first->next;

                first->next = second->next; 
                second->next = first;
                prev->next = second;
                prev = first; 
            }
            head = dummyNode->next;
            delete dummyNode; 
        }
}; 

int main(){


    return 0;
}


// void append(int value){
//     Node* newNode = new Node(value); 
//     if(length == 0){
//         head = newNode;
//         tail = newNode; 
//     } else { 
//         (*tail).next = newNode;
//         tail = newNode; 
//     }
//     length++; 
// }


// void deleteLast(){
//     if(length == 0) return;
//     Node* temp = head;
//     if(length == 1){
//         head = nullptr;
//         tail = nullptr; 
//     } else {
//         Node* pre = head;
//         while((*temp).next != nullptr){
//             pre = temp;
//             temp = (*temp).next;
//         }
//         tail = pre; 
//         (*tail).next = nullptr;
//     }
//     delete temp;
//     length--; 
// }

// LinkedList(int value){
//     Node* newNode = new Node(value);
//     head = newNode;
//     tail = newNode; 
//     length = 1; 
// }


// void prepend(int value){
//     Node* newNode = new Node(value);
//     if(length == 0){
//         head = newNode;
//         tail = newNode; 
//     } else {
//         (*newNode).next = head;
//         head = newNode;
//     } 
//     length++;
// }

// void deleteFirst(){
//     if(length == 0) return;
//     Node* temp = head; 
//     if(length == 1){
//         head = nullptr;
//         tail = nullptr; 
//     } else {
//         head = (*head).next; 
//     }
//     delete temp; 
//     length--; 
// }

// Node* get(int index){
//     if(index < 0 || index >= length){
//         return nullptr;
//     }
//     Node* temp = head; 
//     for(int i = 0; i < index; i++){
//         temp = (*temp).next; 
//     }
//     return temp; 
// }