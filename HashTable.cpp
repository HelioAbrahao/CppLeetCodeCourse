/*
{"nails": 1000}

nails -> key
1000 -> value
*/


/*
Technical features
* Hashes are one way (If we enter with the key, that will result in the value. We can not take the number two and reverse the process. )
* Hashes are deterministic (if a key produces the number 2, it will always produce the number 2)




Collisions
* When you have more than one key value pair at a particular address.
* One of the ways that we can handle this is just by putting both of them at the same adress. It's called Separate Chaining (most common way of handling collisions in a hash table). We are going basicaly to do a linked list when this happens. Something like -> nails -> nuts -> paint
* Another way of handling collision -> With this way we do not store both of them at the same adress. If there's a duplicate, we'll look to the next index to see if that is empty. And if it is, we'll store it there. And if we have another item that maps to that adress, we'll just start moving through the indexes ultil we find one that's empty and store it there. It's called Linear Probing.
*/

#include <iostream>
#include <algorithm>
#include <vector>
#include <unordered_map>
#include <cstdio>
#include <cmath>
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
        static const int SIZE = 7; // Como a variável é uma constante, toma-se como uma convenção utilizar o nome dela apenas com letras maiúsculas. 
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
                if(dataMap[i] != nullptr){
                    Node* temp = dataMap[i];
                    while(temp != nullptr){
                        cout << "{" << temp->key << ", " << temp->value << "}" << endl;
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
                hash = (hash + asciiValue * 23) % SIZE; 
            }
            // Because we use this modulo operator up here with the size, this is always going to be an integer that will be zero through six.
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

/*
vect1: {1, 2, 3, 4, 5}
vect2: {6, 7, 8, 9, 10}
after calling itemInCommon(vect1, vect2), the result should be: 
false

vect1: {1, 2, 2, 4, 5}
vect2: {6, 7, 8, 2, 10}
after calling itemInCommon(vect1, vect2), the result should be: 
true
*/

        bool itemInCommon(vector<int> v1, vector<int>v2){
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

        /*
        nums: {1, 2, 3, 4, 4, 5, 5, 6, 7, 8}
        After calling findDuplicates(nums), the result should be: 
        {4, 5}
        */

        vector<int> findDuplicates(const vector<int>& nums){
            unordered_map<int, int> numCounts;
            vector<int> duplicatas_vetor; 

            for(int value : nums){
                numCounts[value]++; 
            }

            for(auto entry : numCounts){
                if(entry.second > 1){
                    duplicatas_vetor.push_back(entry. first); 
                }
            }
            return duplicatas_vetor; 
        }

        char firstNonRepeatingChar(const string& input_string){
            unordered_map <char, int> um; 

            if(input_string.empty()) return '\0';
            
            for(auto temp : input_string){
                um[temp]++; 
            }

            for(auto temp2 : input_string){
                if(um[temp2] == 1){
                    return temp2; 
                }
            }

            return '\0'; 
        }

        vector<vector<string>> groupAnagrams(const vector<string>& strings){
            unordered_map<string, vector<string>> anagramsGroups; 

            for(const string& str : strings){
                string canonical = str; 
                sort(canonical.begin(), canonical.end()); 
 
                anagramsGroups[canonical].push_back(str); 
            }

            vector<vector<string>> result;

            for(auto temp : anagramsGroups){
                result.push_back(temp.second); 
            }

            return result; 
        }
        
        //                                                 
        vector<int> twoSum(const vector<int>& nums, int target) {
        unordered_map<int, int> numMap;
     
        for (int i = 0; i < nums.size(); i++) {
            int num = nums[i];
            int complement = target - num;
     
            if (numMap.find(complement) != numMap.end()) {
                return {numMap[complement], i};
            }
            numMap[num] = i;
        }
            return {};
        }

    /*
    nums: {2, 7, 11, 15}
    target: 9
    */
        

};

int main(){
    HashTable* myHashTable = new HashTable();

    myHashTable->set("nails", 100); 
    myHashTable->set("tile", 50);
    myHashTable->set("Lumber", 80);
    myHashTable->set("bolts", 200);
    myHashTable->set("screws", 140);

    vector<string> myKeys = myHashTable->keys(); 

    cout << "[ ";
    for(auto key : myKeys){
        cout << key << " ";
    }
    cout << "]" << endl; 

    // myHashTable->printTable();

    return 0;
}

/* 
YOUR ADDRESS SPACE, WHATEVER SIZE THAT YOU MAKE IT, YOU SHOULD MAKE IT A PRIME NUMBER. The reason for that is that if you have a prime number of addresses, your key value pairs will be distributed more randomly. In other words, you'll have fewer collisions. 
*/