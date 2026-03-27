#include <iostream>

using std::cout;
using std::endl;
using std::string;
using std::cin;

int main(){
    //Los punteros son una variable que almacena una direccion de memoria de otra variable

    string name = "mati";
    int age = 12;
    string array_pizza[5] = {"pizza_1","pizza_2","pizza_3","pizza_4","pizza_5"};

    string *P_name = &name; //esto es un puntero lo que hace es almacenar la direccion de memoria de otra variable
    int *P_age = &age;
    string *P_array_pizza = array_pizza; //a los aareglos no hace falta añadirle el &

    cout<<"La direccion de memoria es: "<<*P_name<<endl; //mostraria mati
    cout<<"La direccion de memoria es: "<<*P_age<<endl; //mostraria 12
    cout<<"La direccion de memoria es: "<<*P_array_pizza<<endl; //mostrara pizza_1 


    //PUNTEROS NULOS

    //sirve para determinar si se direcciono una info correctamente a un puntero

    int *P_null = nullptr; //con nullptr se asigna un puntero nulo

    int x = 123;

    P_null = &x;

    if (P_null == nullptr)
    {

        cout<<"puntero vacio: "<<endl;
    }else{
        cout<<"el puntero no esta vacio: "<<*P_null<<endl;
    }
    



    return 0;
}