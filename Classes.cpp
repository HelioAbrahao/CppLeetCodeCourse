#include<iostream>

using namespace std;

class Cookie{
    private: 
        string color;
    public:
        Cookie (string color){
            this->color = color; 
        }
        // Assigns the parameter value to the current object's attribute.
        // "this->value" refers to the class member,
        // while "value" refers to the function parameter.
        string getColor(){
            return color;
        }
        void setColor(string color){
            this->color = color; 
        }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    Cookie* cookieOne = new Cookie("green");
    Cookie* cookieTwo = new Cookie("blue");

    cookieOne->setColor("yellow");

    cout << "C1: " << cookieOne->getColor() << endl; // it's equivalent to (*cookieOne).getColor() 
    cout << "C2: " << cookieTwo->getColor() << endl; 

    return 0; 
}