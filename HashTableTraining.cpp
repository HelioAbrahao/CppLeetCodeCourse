#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Node{
    public: 
        string key; 
        int value;
        Node* next; 
    
        Node(string key, int value){
            this->key = key; 
            this->value = value;
            next = nullptr; 
        }
};

class HashTable{
    private:
        static const int SIZE = 7; // size of the array that we're using for our address space. 
        Node* dataMap[SIZE]; 
        // dataMap is an array with 7 positions.
        // Each position stores a pointer to a Node.


        // HashTable* myHashTable = new HashTable(); 

        /*
        When a class has no constructor defined, C++ automatically generates a default constructor:
            HashTable * myHashTable = new HashTable();
        Works because the compiler creates something similar to: 
            HashTable(){
            }

        However, this defauls constructor does not initialize the elements of: 
            Node* dataMap[SIZE];
        So, the pointers may contain garbage values. 
        To initialize all positions as empty, you should define your own constructor: 
        HashTable(){
            for(int i = 0; i < SIZE; i++){
                dataMap[i] = nullptr; 
            }
        }
        This ensures that every bucket in the hash table starts in a valid state. 
        */

    
    public: 
        void printTable(){
            for(int i = 0; i < SIZE; i++){
                if(dataMap[i] == nullptr){
                    cout << i << ":" << endl;
                } else {
                    cout << i << ":";
                    if(dataMap[i]){
                        Node* temp = dataMap[i];
                        while(temp){
                            cout << " {" << temp->key << ", " << temp->value << "}" << endl; 
                            temp = temp->next; 
                        }
                    }
                }
            }
        }

        int hash(string key){
            int hash = 0; 
            for(int i = 0; i < key.length(); i++){
                int asciiValue = int(key[i]); 
                // All of the letters that are in the key have an equivalent decimal value. 
                hash = (hash + asciiValue * 23) % SIZE; // If you divide by seven the remainder can be anywhere from 0 to 6. And our address space goes zero through six. 
                // The reason I multiply this by the number 23 is if you multiply it by a prime number, it makes the results more random. 
            }
            return hash; 
        }

        void set(string key, int value){
            int index = hash(key); 
            Node* newNode = new Node(key, value);
            if(dataMap[index] == nullptr){
                dataMap[index] = newNode;
            } else {
                Node* temp = dataMap[index];
                while(temp->next != nullptr){
                    temp = temp->next; 
                }
                temp->next = newNode; 
            }
        }

        int get(string key){
            int index = hash(key);
            Node* temp = dataMap[index]; 
            while(temp != nullptr){
                if(temp->key == key) return temp->value; 
                temp = temp->next; 
            }
            return 0; 
        }
    
        vector<string> keys (){
            vector<string> allKeys;
            for(int i = 0; i < SIZE; i++){
                Node* temp = dataMap[i]; 
                while(temp != nullptr){
                    allKeys.push_back(temp->key); 
                    temp = temp->next;
                }
            }
            return allKeys; 
        }


        /*
        Not the solution they'll be looking for in the interview: 

        bool itemInCommon(vector<int> vect1, vector<int> vect2){
            for(auto i : vect1){
                for(auto j : vect2){
                    if(i == j) return true;
                }
            } 
            return false; 
        }
        */
};

bool itemInCommon(vector<int> vect1, vector<int> vect2){
            /*
            1 3 5
            2 4 5

            Using hash table: 
            {
             1: true,
             3: true,
             5: true
            }

            * O(n) is much more efficient than O(n^2).
            */

            unordered_map<int, bool> myMap; 

            for(auto i : vect1){
                myMap.insert({i, true}); 
            }

            for(auto j : vect2){
                if(myMap[j]) return true; 
            }
            
            return false; 
        }

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr); 

    /*
    HashTable* myHashTable = new HashTable(); 

    myHashTable->set("nails", 100);
    myHashTable->set("tile", 50); 
    myHashTable->set("lumber", 80); 

    myHashTable->set("bolts", 200);
    myHashTable->set("screws", 140);
    
    cout << "lumber: " << myHashTable->get("lumber") << endl; 
    cout << "bolts:  " << myHashTable->get("bolts") << endl;

    cout << endl; 

    myHashTable->printTable(); 
    */

    /*
    HashTable* myHashTable = new HashTable(); 

    myHashTable->set("paint", 20);
    myHashTable->set("bolts", 40);
    myHashTable->set("nails", 100);
    myHashTable->set("tile", 50);
    myHashTable->set("lumber", 80);

    myHashTable->printTable(); 

    vector<string> myKeys = myHashTable->keys();
    
    // for(int i = 0; i < myKeys.size(); i++){
    //     cout << myKeys[i] << " "; 
    // }

    for(auto key : myKeys){
        cout << key << " "; 
    }
    */

    vector<int> vect1 {1, 3, 6};
    vector<int> vect2 {2, 4, 5};

    cout << itemInCommon(vect1, vect2); 

    return 0; 
}