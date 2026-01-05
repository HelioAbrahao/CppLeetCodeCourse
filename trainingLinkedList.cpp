#include<iostream>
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
                head = temp->next;
                delete temp;
                temp = head;
            }        
        }

        void printList(){
            Node* temp = head;
            while(temp != nullptr){
                cout << temp->value << " ";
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

        // Primeiro foco (deleteLast())
        void deleteLast(){
            if(length == 0) return; 
            Node* temp = head;
            if(length == 1) {
                head = nullptr;
                tail = nullptr;
            } else { 
                Node* pre = head; 
                while(temp->next != nullptr){
                    pre = temp; 
                    temp = temp->next;
                    // temp vai ficar no último
                    // pre vai ficar no penúltimo 
                }
                tail = pre;
                tail->next = nullptr; 
                // Preciso fazer o penultimo apontar para nullptr antes de apagar o último. Qual o motivo? Quando eu remover o ultimo nó, a lista precisa continuar consistente. Então pre->next ainda estará apontando para um enderećo que não existe mais, causando a criacão de um dangling pointer(é um ponteiro que ainda aponta para um endereco de memória que já foi liberado. O ponteiro aponta para lixo, e qualquer tentativa de usar esse endereco pode causar comportamento indefinido, travamento, corrupcão de memória e bugs extremamente dificeis de rastrear), um comportamento indefinido e um possível crash ao percorrer a lista. 
            }
            delete temp;
            length--; 
        }

        void prepend(int value){
            Node* newNode = new Node(value); 
            if(length == 0){
                head = newNode;
                tail = newNode; 
            }else{
                newNode->next = head;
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
                head = head->next;
            }
            delete temp;
            length--; 
        }

        // Atencão a esse get
        Node* get(int index){
            if(index < 0 || index >= length){
                return nullptr;
            }
            Node* temp = head; 
            for(int i = 0; i < index; i++){
                temp = temp->next;
            }
            return temp; 
        }

        // Atencão a esse set
        bool set(int index, int value){
            Node* temp = get(index); 
            if(temp != nullptr){
                temp->value = value; 
                return true;
            }
            return false;
        }

        // Atencao ao insert
        bool insert(int index, int value){
            if(index = 0 || index > length) return false; 
            if(index == 0){
                prepend(value); 
                return true; 
            }
            if(index == length){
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

        // Atencao ao deleteNode
        void deleteNode(int index){
            if(index < 0 || index >= length) return; 
            if(index == 1) return deleteFirst(); 
            if(index == length - 1) return deleteLast();

            Node* prev = get(index - 1); 
            Node* temp = prev->next;

            prev->next = temp->next;
            delete temp;
            length--; 
        } 

        // Início dos exercícios 

        void reverse(){
            Node* temp = head;
            head = tail;
            tail = temp;
            
// ------------------------------------------------

            Node* before = nullptr;
            Node* after = temp->next; 

            for(int i = 0; i < length; i++){
                after = temp->next;
                temp->next = before;
                before = temp;
                temp = after; 
            }
        }
/*

nullptr   <-   3    2 -> 1 -> 0 -> nullptr
   |           |    |    |    | 
              tail            head
             temp after
             before
*/

        
};


int main(){

    return 0;
}