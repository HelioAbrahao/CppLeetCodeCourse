#include <iostream>
using namespace std;

int main(){
    int* num1 = new int(11); // new int(11) retorna um endereço de memória(um região que está alocando o número 11)
    int* num2 = num1; 

    cout << "num1 = " << num1 << endl; // Aqui é retornado o endereço localizado dentro da variável num1
    cout << "&num1 = " << &num1 << endl; // Aqui é retornado o endereço que a variável num1 ocupa
    cout << "*num1 = " << *num1 << endl; // Aqui é retornar o valor contido dentro do endereço que está sendo apontado
 
    cout << "num2 = " << num2 << endl; // Aqui é retornado o endereço localizado dentro da variável num2
    cout << "&num2 = " << &num2 << endl;  // Aqui é retornado o endereço que a variável num2 ocupa
    cout << "*num2 = " << *num2 << endl; // Aqui é retornar o valor contido dentro do endereço que está sendo apontado

    cout << "--------------------------------------------" << endl;

    *num1 = 22;

    cout << "*num1 = " << *num1 << endl;
    cout << "*num2 = " << *num2 << endl;

    return 0;
}