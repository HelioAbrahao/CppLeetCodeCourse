#include<iostream>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

/* 
Not using a pointer: 
 
    int num1 = 11;
    int num2 = num1; 

    num1 = 22;

    cout << "num1 = " << num1 << endl; 
    cout << "num2 = " << num2 << endl; 
*/

// Using a pointer: 

    int* num1 = new int(11); 
    int* num2 = num1; 

    // *num1 = 22; 
    // Output: 
    //   num1 = 22
    //   num2 = 22

    cout << "num1 = " << num1 << endl; // print something like 0x14be06740
    cout << "num2 = " << num2 << endl; // print something like 0x14be06740 

    cout << "*num1 = " << *num1 << endl;
    cout << "*num2 = " << *num2 << endl; 

    return 0; 
}