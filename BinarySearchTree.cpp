#include <iostream>
using namespace std;

class Node{
    public: 
        int value;
        Node* left;     // Binary Tree -> Nodes have only two pointers
        Node* right;

        Node(int value){
            this->value = value;
            left = nullptr;
            right = nullptr; 
        }
};

class BinarySearchTree{
    public:
        Node* root;
        
        // BinarySearchTree(int value){
        //     Node* newNode = new Node(value);
        //     root = newNode; 
        // }
        
        BinarySearchTree(){
            root = nullptr; 
        }     
        
        bool insert(int value){
            Node* newNode = new Node(value); 
            
            if(root == nullptr){
                root = newNode; 
                return true; 
            }

            Node* temp = root; 

            while(true){
                if(newNode->value == temp->value) return false; 
                if(newNode->value < temp->value) {
                    if(temp->left == nullptr){
                        temp->left = newNode; 
                        return true; 
                    }
                    temp = temp->left; 
                } else {
                    if(temp->right == nullptr){
                        temp->right = newNode;
                        return true; 
                    }
                    temp = temp->right; 
                }
            }  
        }

        bool contains(int value){
            Node* temp = root; 
            while(temp != nullptr){
                if(value < temp->value){
                    temp = temp->left;
                } else if (value > temp->value) {
                    temp = temp->right; 
                } else {
                    return true; 
                }
            }
            return false;
        }
};

int main(){

    BinarySearchTree* myBST = new BinarySearchTree();
    
    myBST->insert(47); 
    myBST->insert(21); 
    myBST->insert(76); 
    myBST->insert(18); 
    myBST->insert(52); 
    myBST->insert(82); 
    myBST->insert(27); 

    // cout << myBST->root->left->right->value << endl;  

    cout << "Contains 27: " << myBST->contains(27) << endl;
    cout << "Contains 50: " << myBST->contains(50) << endl; 

    return 0;
}


// Para posicionar os novos nós em uma árvore binária, é sempre necessário fazer o seguinte. Começamos analisando o topo, e após essa análise, decidimos se vamos colocar do lado direito caso o número seja maior, ou decidimos se vamos colocar do lado esquerdo caso o número seja menor. Caso já haja um nó a direita, ou já haja um nó a esquerda, continuamos através desse nó, colocando a direita ou a esquerda dele. 

// - Full binary tree 
//  Definição: Cada nó tem 0 ou 2 filhos (nunca exatamente 1).
//  Pode não estar completamente “preenchida” nos níveis mais baixos.

// - Perfect binary tree 
//  Definição: É uma árvore full e, além disso, todos os níveis estão completamente cheios.
//  Ou seja, todos os nós internos têm 2 filhos e todas as folhas estão no mesmo nível.

// - Complete binary tree
//  Definição: Todos os níveis estão totalmente cheios, exceto talvez o último.
//  No último nível, as folhas estão o mais à esquerda possível (sem “buracos”).

// A node that don't have any children is called a leaf 

//  Não é possível ter valores duplicados em uma BST
