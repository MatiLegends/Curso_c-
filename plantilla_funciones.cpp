#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

template < typename T ,typename U> //template asi puede tomar cualquier tipo de dato ya sea int,double,string etc
auto max(T x,U y) -> decltype((x > y) ? x : y); //la letra puede ser cualquiera ya se T,S,A

//con la funcion auto podemos retornar funciones de manera automatica

//ahora puede aceptar 2 tipos de datos distintos

//en este caso solo funciona con un tipo de dato
/*

template < typename T >
T max(T x,T y); 

*/

/*
double max(double x,double y);
char max(char x,char y);

*/

int main(){
    cout<< max(2,2.5) <<endl;

    return 0;
}

template < typename T ,typename U> //se debe declarar de nuevo arriba de la funcion 
auto max(T x,U y) -> decltype((x > y) ? x : y){ // decltype se usa cuando el tipo de retorno no es obvio o depende de expresiones. se debe usar cuando no sabemos que tipo de dato retorna y usa la funcion auto
    return (x > y) ? x : y;
}

/*
int max(int x,int y){
    return (x > y) ? x : y;
}

double max(double x,double y){
    return (x > y) ? x : y;
}

char max(char x,char y){
    return (x > y) ? x : y;
}

*/

//esta es una manera tosca pq usa muchas funciones es mejor usar plantillas

