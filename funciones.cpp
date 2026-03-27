#include <iostream>
#include <ctime>

using std::cout;
using std::endl;
using std::cin;
using std::string;

void feliz_cumpleanos(string name,int age); //de esta manera definimos primero nuestra funcion osea la declaramos
//a la vista es mejor asi porque la funcion main debe ir primero y abajo el resto de funciones

int main(){ //funcion principal en c++
    string nombre = "mati";
    int edad = 19;
    feliz_cumpleanos(nombre,edad);
    

    return 0;
}

//se debe definir que tipo de datos le pasamos a la funcion en este caso es string
void feliz_cumpleanos(string name,int age){ //por ahora se define asi una funcion en c++ y se puede poner el nombre que queramos en la funcion
    cout<<"que los cumplas feliz"<<endl;
    cout<<"que los cumplas feliz"<<endl;
    cout<<"que los cumplas a ti "<< name <<endl;
    cout<<"que los cumplas "<< age <<endl;
}