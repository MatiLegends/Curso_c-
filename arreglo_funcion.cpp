#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

void sum_total_array(double price[],int size); //si pasamos un arreglo a la funcion se debe de agregar[]

int main(){
    double price[] = {24.5,67.78,90.2,12.6};

    int size = sizeof(price) / sizeof(double);
    sum_total_array(price,size); //aqui no es necesario pasarle [] solo la variable
    

    return 0;
}

void sum_total_array(double price[],int size){ //se debe de pasar el tamaño porque al pasar un array a una funcion se pierde se degrada a un puntero

    double sum = 0;

    for (int i = 0; i < size ; i++) //las varibles dentro de un for solo viven ahi no puedo llamarla afuera a menos que la haya inicializado afuera y usado en el for
    {
        sum = sum + price[i];

    }
    
    cout<<"el resultado de las suma de los elementos del array es: $"<< sum <<endl;

}