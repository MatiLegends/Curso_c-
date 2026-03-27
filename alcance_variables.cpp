#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

//las variables globales se declaran fuera de las funciones y las locales dentro de funciones

int mi_variable_global = 5; //es mejor no usar mucho variables globales pq el codigo puede hacerse un fideo
void mostrar_numero();

int main(){
    int mi_numero = 1;
    cout<< mi_numero <<endl;
    mostrar_numero();

    return 0;
}

void mostrar_numero(){
    int mi_numero = 2; //se puede usar una varible del mismo nombre en distintas funciones pero siempre y cuando sea dentro de la funcion
    cout<< mi_numero <<endl; // las variables locales tienen mayor relevancia en caso de que haya una variable global con el mismo nombre si se desea usar la variable global se debe añadir :: al inicio de la variable
    cout<< mi_variable_global <<endl;
}


