#include <iostream>
#include <vector>
//typedef std::vector<std::pair<std::string,int>> pair_list_t;
//sirve para crear una lista de numeros y asignarle un alias para que no sea un chorizo

//typedef std::string texto;
//typedef int entero;

//lo mas moderno es usar using

using texto = std::string;
using entero = int;
using std::cout;
using std::endl;
int main(){
    //pair_list_t pair_list;
    texto nombre = "pepe";
    entero edad = 23;

    cout<<"mi nombre es "<< nombre << "y tengo "<< edad <<endl;

    //Operadores aritmeticos

    //SUMA

    int estudiantes = 20;
    //estudiantes = estudiantes + 1;

    //O

    //estudiantes += 1;

    //o incluso

    //estudiantes++; // solo incrementa 1

    //RESTA

    //estudiantes = estudiantes - 1;

    //O

    //estudiantes -= 1;

    //o incluso

    //estudiantes--; // solo incrementa 1

    //MULTIPLICACION

    //estudiantes = estudiantes * 2;

    //estudiantes *= 2;

    //DIVISION

    //estudiantes = estudiantes / 2;

    //estudiantes /= 3;

    //MODULO (sirve para saber el resto de una division)

    int resto = estudiantes % 3;

    cout<<"el resto es "<< resto <<endl;


    cout<<"el numero de estudiantes es "<< estudiantes <<endl;

    
    return 0;
}