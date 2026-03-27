#include <iostream>

using std::cout;
using std::endl;
using std::string;
using std::cin;
using std::ws;
using std::getline;

int main(){
    string nombre = "mati";
    string cadena_vacia = "yupi";
    string posicion_cadena;
    int posicion_cadena2;

    //Nos muestra la longitud de caracteres de mi string
    cout << nombre.length() <<endl;
    cout << cadena_vacia.empty() <<endl;  //Nos muestra si la cadena esta vacia

    cadena_vacia.clear(); //sirve para vaciar una cadena
    cout << "esto esta vacio(" << cadena_vacia <<")" <<endl;

    cadena_vacia.append("la reyenamos papu"); //sirve para añadir cosas a una cadena
    cout << "esto esta reyeno(" << cadena_vacia <<")" <<endl;

    posicion_cadena = cadena_vacia.at(0); //nos muestra lo que contiene la primera posicion de una cadena

    cout<< posicion_cadena <<endl;

    cadena_vacia.insert(17," insertamos aca"); //podemos insertar datos nuevos a una cadena
    cout << "esto esta reyeno(" << cadena_vacia <<")" <<endl;

    posicion_cadena2 = cadena_vacia.find("aca"); //podemos buscar la posicion de una palabra de una cadena(solo la primera palabra que encuentre)
    cout<< posicion_cadena2 <<endl;

    cadena_vacia.erase(29,31); //podemos eliminar palabras de una X possicion hasta otra X posicion
    cout<< cadena_vacia<<endl;

    //BUCLE WHILE

    string nombresito;

    while(nombresito.empty()){
        cout<<"ingrese su nombre"<<endl;
        getline(cin,nombresito); //lo recomendado y usado normalemte para guardar strings

    }

    cout<<"hola "<< nombresito <<endl;


    //BUCLE DO WHILE

    int number1;
    
    do{
        cout<<"ingrese un numero mayor a 0"<<endl;
        cin >> number1;
    }while (number1 < 0);

    cout<<"el numero ingresado es:"<< number1 <<endl;

    //BUCLE FOR

    for (int i = 0; i <= 3; i++)
    {
        cout<<"hola por 4"<<endl;
    }
    

    
    
   


    return 0;
}