#include <iostream>

//NameSpace

namespace primero {
    int x = 8;
}

int main(){
    const double PI = 3.14159; // de esta manera podemos definir valores constantes
    double radio = 10;
    double circunsferencia = 2 * PI * radio;

    std::cout<<circunsferencia <<" centimentros" <<std::endl;



    //Parte de prueba de Namespace

    /*
    int x = 1;

    std::cout<<"X = "<< x <<std::endl;
    std::cout<<"X = "<< primero::x <<std::endl; 
    */

    // de esta manera podemos mostrar datos de los NamesSpace dentro de una funcion sin que choquen por tener el mismo nombre

    // O podriamos llamar a los names spaces de esta manera

    /*
    using namespace primero;

    std::cout<<"X = "<< x <<std::endl;

    */

    //si queremos ahorrarnos algunas funciones por ejem podemos hacer asi

    /*
    using namespace std;

    cout<<"X = "<< primero::x <<endl;
    
    */

    // Lo recomendable es mejor usarlo asi
    using std::cout;
    using std::endl;
    using std::string;

    string nombre = "pepe";

    cout<<"Mi nombre es "<< nombre << endl;

   
    
    

    

    return 0;
}