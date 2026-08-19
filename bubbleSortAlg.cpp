#include<iostream>
using namespace std;

// Quando passamos o array dessa forma, a função opera sobre os dados originais, não em uma cópia. 
void bubbleSort(int array[], int size){
    for(int i = size - 1; i > 0; i--){
        for(int j = 0; j < i; j++){
            if(array[j] > array[j + 1]){
                int temp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = temp;  
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int myArray[] = {6, 4, 2, 5, 1, 3};


    cout << sizeof(myArray) << endl; // 24
    cout << sizeof(myArray[0]) << endl; // 4

    int size = sizeof(myArray)/sizeof(myArray[0]);

    bubbleSort(myArray, size); 

    for(auto value : myArray){
        cout << value << " ";
    }

    return 0; 
}