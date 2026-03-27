#include <iostream>

int main() {
    int a,b,c; //declaracion de tipos de variables

    //asignacion de variables
    a = 15;
    b = 12;
    c = 16;

    // o

    int d = 12;
    int e = 12;

    int suma = d + e;


    // std::cout<<suma;

    //Tipos de datos int,float,char,bool,string,double,long double. double puede almacenar mas numeros con coma

    float precio1,precio2,suma_precios;

    precio1 = 24.5;
    precio2 = 22,5;
    suma_precios = precio1 + precio2;

    std::cout<<suma_precios<< std::endl;

    //Char solo permite almacenar un caracter
    char juan = 'J';
    char aula = 'A';

    std::cout<<"hola soy juan mi inicial es "<< juan <<" y mi aula es "<<aula <<std::endl; //para concantenar varibles y mensajes se usa <<


    //bool

    bool verdadero = true;
    bool falso = false;

    std::cout<<"esto es "<<verdadero<< " y esto " <<falso <<std::endl;

    //string

    std::string nombre = "pepe";

    std::cout<<"hola me llamo:"<<nombre <<std::endl;

    return 0;
}