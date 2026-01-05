#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> funcao1(vector<int> v){
    vector<int> duplicatas; 

    for(int i = 0; i < v.size(); i++){
        for(int j = i + 1; j < v.size(); j++){
            if(v[i] == v[j]){
                if(find(duplicatas.begin(), duplicatas.end(), v[i]) == duplicatas.end()){
                    duplicatas.push_back(v[i]);
                }
            }
        }
    }
    return duplicatas; 
}

int main(){
    

    // find(duplicatas.begin(), duplicatas.end(), v[i] -> Se encontrar, devolve um iterador para o elemento. Se não encontrar, devolve end. 
    // duplicatas.begin() -> início do vetor duplicatas.
    // duplicatas.end() -> posição logo após o último elemento. 
    // v[i] -> o valor que queremos procurar. 
    // Significa basicamente: procure o valor v[i] dentro do vetor duplicatas. 



    return 0; 
}