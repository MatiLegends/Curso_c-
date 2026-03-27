#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

class pizza{
    public:
        string ingredient1;
        string ingredient2;

    pizza(string ingredient1){
        this->ingredient1 = ingredient1;
    }

    pizza(string ingredient1,string ingredient2){
        this->ingredient1 = ingredient1;
        this->ingredient2 = ingredient2;
    }

};


int main(){
    pizza pizza1("peperoni");
    pizza pizza2("queso","peperoni");

    cout<<"Ingrediente de su pizza es: "<< pizza1.ingredient1 <<endl;
    cout<<"Ingrediente de su pizza es: "<< pizza2.ingredient1 <<" y "<< pizza2.ingredient2 <<endl;

    return 0;
}