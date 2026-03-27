#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

int main(){
    //fill(inicio,final,valor) nos sirve para llenar un rango de elementos con un valor especifico

    const int tam_array = 200; //de esta manera es mas practica para definir la longitud de un arreglo

    string comidas[tam_array];

    //fill(comidas,comidas + tam_array/2,"pizza"); 

    fill(comidas,comidas + tam_array/2,"pizza");  //para reyenar un solo dato de una podemos usar la funcion fill pq da pereza escribir 100 pizza
    fill(comidas + tam_array/2,comidas + tam_array,"hamburguesa"); //de esta manera la primera mitad dice pizza y la otra hamburguesa
    //tam_array es el tamaño completo del arra osea en el primer argumento decimos que empieze a la mitdad y termine con lo que le falta al arreglo
    int repeticiones = 0;

    for (string comida : comidas)
    {
        cout<< comida << " repetidas: "<< repeticiones <<endl;
        repeticiones++;
    }
    





    return 0;
}