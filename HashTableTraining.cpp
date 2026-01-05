#include <iostream>
#include <vector>
#include <unordered_map>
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
        static const int SIZE = 7;
        Node* dataMap[SIZE];

    public:     
        HashTable(){
            for(int i = 0; i < SIZE; i++){
                dataMap[i] = nullptr; 
            }
        }

        ~HashTable(){
            for(int i = 0; i < SIZE; i++){
                Node* head = dataMap[i];
                Node* temp = head; 
                while(head != nullptr){
                    head = head->next;
                    delete temp; 
                    temp = head; 
                }
            }
        }

        void printTable(){
            for(int i = 0; i < SIZE; i++){
                cout << i << ":" << endl;
                Node* temp = dataMap[i]; 
                if(temp != nullptr){
                    while(temp != nullptr){
                        cout << "[" << temp->key << ", " << temp->value << "]" << endl; 
                        temp = temp->next; 
                    }
                }
                cout << endl; 
            }
        }

        int hash(string key){
            int hash = 0; 
            for(int i = 0; i < key.length(); i++){
                int asciiValue = int(key[i]); 
                int hash = (hash + asciiValue * 23) % SIZE; 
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
                if(temp->key == key){
                    return temp->value;
                }
                temp = temp->next; 
            }
            return 0;
        }

        vector<string> keys(){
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

        bool itemInCommon(vector<int> v1, vector<int> v2){
            unordered_map <int, bool> mapa; 

            for(const int& temp : v1){
                mapa[temp] = true;
            }

            for(const int& temp : v2){
                if(mapa.find(temp) != mapa.end()){
                    return true;
                }
            }
            return false; 
        }

        vector<int> findDuplicated(const vector<int>& nums){
//                       numero  quantidade
            unordered_map <int,   int> mapa;
            vector <int> duplicatas; 
            
            for(const int& temp : nums){
                mapa[temp]++;
            }
            // Nesse ponto do código, eu já tenho todas as quantidade de aparições do número no vetor estabelecidas no second de cada elemento do unordered_map. Pensar nisso agora. 

            for(const auto& temp : mapa){
                if(temp.second > 1){
                    duplicatas.push_back(temp.first); 
                }
            }
            return duplicatas; 
        }
        // Como verificar a possibilidade de duplicatas e ainda inseri-las em um outro vetor para que assim possamos retorna-lo. É possível fazer isso usando um unordered_map, onde a chave é o número em si, e o valor é quantas vezes esse número aparece naquele vetor. Fazemos um loop onde realizamos essa verificação e depois fazemos outro loop para inserir os números no vetor desejado. PENSAR COM PACIÊNCIA! 

        char firstNonRepeatingChar(const string& input_string){
            unordered_map <char, int> mapa; 

            if(input_string.empty()) return '\0'; 

            for(const char& temp : input_string){
                mapa[temp]++; 
            }
            
            for(const char& temp : input_string){
                if(mapa[temp] == 1){
                    return temp; 
                }
            }

            return '\0'; 
        }


};

/*
HT: First Non-Repeating Character ( ** Interview Question)

Implement a function called firstNonRepeatingChar() that finds and returns the first non-repeating character in a given string.


Input:
The function takes a constant reference to a string input_string.


Output:
The function should return a character which is the first non-repeating character in the input string. If no non-repeating character is found, the function should return a null character ('\0').


Constraints:

    The input string may contain any printable ASCII characters.


Examples:

Consider the following input string:

    input_string: "programming"

After calling firstNonRepeatingChar(input_string), the result should be:

    'p'



Consider the following input string:

    input_string: "truetalent"

After calling firstNonRepeatingChar(input_string), the result should be:

    'r'



Consider the following input string:

    input_string: "aabbcc"

After calling firstNonRepeatingChar(input_string), the result should be:

    '\0'
*/



int main(){
    HashTable* myHash = new HashTable(); 




    return 0;
}