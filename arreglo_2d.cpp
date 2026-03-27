#include <iostream>

using std::cout;
using std::endl;
using std::string;
using std::cin;

int main(){
    string cars[][3] = {{"Toyota","BMW","Audi"},
                        {"Ferrari","Supra","Honda"},
                        {"Volkswagen","Chevrolet","Ford"}}; 
    //el primer [] es para las filas y el segundo para las columnas. si inicio mi arreglo de inmediato no necesito especificar el tamaño de las filas

    //cout<<cars[0][0];

    int rows = sizeof(cars) / sizeof(cars[0]);

    int columns = sizeof(cars[0]) / sizeof(cars[0][0]);

    for (int i = 0; i < rows; i++)
    {
        for (int i2 = 0; i2 < columns; i2++)
        {
            cout<<cars[i][i2]<< " ";
        }

        cout<<'\n';
    }
    
    return 0;
}