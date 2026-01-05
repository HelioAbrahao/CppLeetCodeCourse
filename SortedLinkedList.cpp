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

class SortedLinkedList{
    private:
        Node* head;
        Node* tail;
        int length; 

    public: 
        SortedLinkedList(int value){
            Node* newNode = new Node(value);
            head = newNode;
            tail = newNode;
            length = 1;
        }

        ~SortedLinkedList(){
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
            cout << "Tail: " << (*tail).value << endl; 
        }

        void getLength(){
            cout << "Length: " << length << endl; 
        }

        void insert(int value){
            Node* newNode = new Node(value); 
            Node* temp = head;
            Node* pre = nullptr; 
            if(length == 0){
                head = newNode;
                tail = newNode; 
            } else {
                while(temp != nullptr && (*temp).value < value){
                    pre = temp;
                    temp = (*temp).next;
                }
                if(pre == nullptr){
                    newNode->next = head; 
                    head = newNode; 
                } else if (temp == nullptr){
                    pre->next = newNode;
                    tail = newNode; 
                } else { 
                    (*pre).next = newNode;
                    (*newNode).next = temp; 
                }
            }
            length++;
        }

        void deleteLast(){
            Node* temp = head; 
            Node* pre = head; 
            if(length == 0) return; 
            while((*temp).next != nullptr){
                pre = temp; 
                temp = (*temp).next; 
            }
            tail = pre;
            (*tail).next = nullptr;
            length--;
            if(length == 0){
                head = nullptr;
                tail = nullptr; 
            }
            delete temp; 
        }

        void revertList(){
            if(length <= 1) return; 
            Node* temp1 = head; 
            Node* temp2 = (*head).next;
            Node* temp3 = (*temp2).next;
            while(temp3 != nullptr){
                (*temp2).next = temp1;
                temp1 = temp2; 
                temp2 = temp3;
                temp3 = (*temp3).next;
            }
            (*temp2).next = temp1;
            (*head).next = nullptr; 
            swap(head, tail); 
        }

        void revertList2(){
            revertListRecursive(nullptr, head);
            swap(head, tail);
        }

        void revertListRecursive(Node* prev, Node*cur) {
            if (!cur) return;
            revertListRecursive(cur, cur->next);
            cur->next = prev;
        }

};


int main(){

    SortedLinkedList* mySortedLinkedList = new SortedLinkedList(5);
    
    (*mySortedLinkedList).insert(3);
    (*mySortedLinkedList).insert(-1);
    (*mySortedLinkedList).insert(12);
    (*mySortedLinkedList).insert(-4);
    (*mySortedLinkedList).insert(2);
    (*mySortedLinkedList).revertList2();

    (*mySortedLinkedList).printList(); // -4, -1, 2, 3, 5, 12


    return 0;
}