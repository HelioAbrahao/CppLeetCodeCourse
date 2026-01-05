/*
- Linked List is most commonly compared to is a vector because both vector and linked lists are dynamic in length.
- A vector has indexes where you can go directly to an index, but a linked list is not going to have it. 
- In a linked list, the itens are spread in different places in memory, instead of being in a contiguous location.

Linked List: 

    11  ->  3  ->  23  ->   7 -> nullptr(it doesnt point to anything)
    ^                       ^
    |                       |
   head                    tail

- If we're adding a node to the end of the linked list the Big O is O(1) because the ll have a pointer to the last element (tail)
- If we're removing a node in the end of the linked list the Big O is O(n)

- If we're adding a node in the beggining of the ll the Big O is O(1)
- If we're removing a node in the beggining of the ll the Big O is O(1)

- If we want to add a node in the middle of the linked list the Big O is O(n)
- If we want to remove a node in the middle of the linked list the Big O is O(n)
*/ 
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
            Node* newNode = new Node(value);
            head = newNode;
            tail = newNode; 
            length = 1;
        }

        ~LinkedList(){
            Node* temp = head; 
            while(head != nullptr){
                head = head->next; 
                delete temp; 
                temp = head; 
            }
        }

        void printList(){
            Node* temp = head;
            while(temp != nullptr){
                cout << temp->value << endl; 
                temp = temp->next;
            }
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

        void append(int value){
            Node* newNode = new Node(value); 
            if(length == 0){
                head = newNode; 
                tail = newNode;
            } else {
                tail->next = newNode; 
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
                while(temp->next != nullptr){
                    pre = temp;
                    temp = temp->next;
                }
                tail = pre;
                tail->next = nullptr; 
            }
            delete temp; 
            length--; 
        }

        void prepend(int value){
            Node* newNode = new Node(value);
            if(length == 0){
                head = newNode;
                tail = newNode;
            } else {
                newNode->next = head;
                head = newNode; 
            } 
            length++; 
        }

        void deleteFirst(){
            if(length == 0) return; 
            Node* temp = head; 
            if(length == 1) {
                head = nullptr;
                tail = nullptr; 
            } else {
                head = head->next; 
            }
            delete temp; 
            length--; 
        }

        Node* get(int index){
            if(index < 0 || index >= length){
                return nullptr; 
            }
            Node* temp = head; 
            for(int i = 0; i < index; i++){
                temp = (*temp).next; 
            }
            return temp; 
        }

        bool set(int index, int value){
            Node* temp = get(index);
            if(temp != nullptr){
                (*temp).value = value; 
                return true;
            } 
            return false; 
        }

        bool insert(int index, int value) {
            if (index < 0 || index > length) return false;
            if (index == 0) {
                prepend(value);
                return true;
            }
            if (index == length) {
                append(value);
                return true;
            }
            Node* newNode = new Node(value);
            Node* temp = get(index - 1);
            newNode->next = temp->next;
            temp->next = newNode;
            length++;
            return true;
        }       

        void deleteNode(int index) {
            if (index < 0 || index >= length) return;
            if (index == 0) return deleteFirst();
            if (index == length - 1) return deleteLast();

            Node* prev = get(index - 1);
            Node* temp = prev->next;

            prev->next = temp->next;
            delete temp;
            length--;        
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

        void reverseBetween(int a, int b){
            Node* dummyNode = new Node(0); 
            dummyNode->next = head; 
            Node* prev = dummyNode; 
            
            for(int i = 0; i < a; i++){
                prev = prev->next; 
            }

// ------------------------------------------------------------------------------

            Node* current = prev->next; 
            for(int i = 0; i < (b - a); i++){
                Node* toMove = current->next;
                current->next = toMove->next; 
                toMove->next = prev->next; 
                prev->next = toMove; 
            }

            head = dummyNode->next; 
            delete dummyNode; 
        }

        void removeDuplicates() {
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

            while(prev->next != nullptr || prev->next->next != nullptr){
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

    LinkedList* myLinkedList = new LinkedList(11); 

    (*myLinkedList).append(3);
    (*myLinkedList).append(23);
    (*myLinkedList).append(7);

    (*myLinkedList).printList();

    (*myLinkedList).swapPairs();
    (*myLinkedList).printList();
    return 0;
}
