#include<iostream>

using namespace std;

class Node{
    public:
        int value;
        Node* left;
        Node* right;

        Node(int value){
            this->value = value;
            left = nullptr;
            right = nullptr;
        }
};

class BinarySearchTree{
    private:
        Node* root;

    public:
        BinarySearchTree(){
            root = nullptr;
        }
        
        Node* getRoot(){
            return root; 
        }

        bool rContains(Node* currentNode, int value){
            if(currentNode == nullptr) return false;

            if(currentNode->value == value) return true;

            if(value < currentNode->value){
                return rContains(currentNode->left, value);
            } else {
                return rContains(currentNode->right, value);
            }
        }

        bool rContains(int value){ // -> Not recursive
            return rContains(root, value);
        }

        // ----------------------------------------------------------------------

        Node* rInsert(Node* currentNode, int value){
            if(currentNode == nullptr) return new Node(value);

            if(value < currentNode->value){
                currentNode->left = rInsert(currentNode->left, value);
            } else if (value > currentNode->value){
                currentNode->right = rInsert(currentNode->right, value);
            }

            return currentNode;
        }

        void rInsert(int value){
            root = rInsert(root, value);
        }

        // Function overloading -> Where we have two functions with the same name. But they get passed different arguments. And because these get passed different arguments, c++ will look at these as two different functions.

        int minValue(Node* currentNode){
            while(currentNode->left != nullptr){
                currentNode = currentNode->left;
            }
            return currentNode->value; 
        }

// ---------------------------------------------------------------------------------------

        Node* deleteNode(Node* currentNode, int value){
            if(currentNode == nullptr) return nullptr; 
            
            if(value < currentNode->value){
                currentNode->left = deleteNode(currentNode->left, value);
            } else if(value > currentNode->value){
                currentNode->right = deleteNode(currentNode->right, value); 
            } else {
                if(currentNode->left == nullptr && currentNode->right == nullptr){
                    delete(currentNode); 
                    return nullptr; 
                } else if (currentNode->left == nullptr){
                    Node* temp = currentNode->right; 
                    delete(currentNode);
                    return temp;  
                } else if (currentNode->right == nullptr){
                    Node* temp = currentNode->left;
                    delete(currentNode);
                    return temp; 
                } else {
                    int subTreeMin = minValue(currentNode->right); 
                    currentNode->value = subTreeMin; 
                    currentNode->right = deleteNode(currentNode->right, subTreeMin);
                }
            }
            
            return currentNode; 
        }

        void deleteNode(int value){
            root = deleteNode(root, value); 
        }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    BinarySearchTree* myBST = new BinarySearchTree();
    myBST->rInsert(2);
    myBST->rInsert(1);
    myBST->rInsert(3);

    /*
                2
               / \ 
              1   3
    */

    cout << "\nBefore Deleting (2) Node:\n";
    cout << "------------------------------";
    cout << "\nRoot: " << myBST->getRoot()->value << endl; 
    cout << "Root->Left: " << myBST->getRoot()->left->value << endl;
    cout << "Root->Right: " << myBST->getRoot()->right->value << endl; 

    myBST->deleteNode(2);

    /*
                2
               / \ 
              1  nullptr
    */

    cout << "\n\nAfter Deleting (2) Node:\n";
    cout << "------------------------------";
    cout << "\nRoot: " << myBST->getRoot()->value << endl; 
    cout << "Root->Left: " << myBST->getRoot()->left->value << endl;
    cout << "Root->Right: " << myBST->getRoot()->right->value << endl;  

    return 0;
}

/*
Declaração                                        Acesso  Memória
BinarySearchTree* myBST = new BinarySearchTree()  ->      Heap (manual)BinarySearchTree myBST                            .    Stack (automática)
*/