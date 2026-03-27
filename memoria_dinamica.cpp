#include <iostream>

using std::cout;
using std::cin;
using std::string;
using std::endl;

int main(){
    int *Pnum = NULL; //es buena practica siempre que usemos punteros iniciarlo en 0
   

    Pnum = new int;

    *Pnum = 25;

    cout<<"La direccion es: "<< Pnum <<endl;
    cout<<"El valor es: "<< *Pnum <<endl;

    delete Pnum; //de esta manera eliminamos un puntero para liberar memoria

    char *Pnotes = NULL;
    int size;

    cout<<"Cuantas notas ingresara?"<<endl;
    cin >> size;

    Pnotes = new char[size];

    for (int i = 0; i < size; i++)
    {
       cout<<"Ingrese la nota"<< i + 1 <<endl;
       cin >> Pnotes[i];
    }


    for (int j = 0; j < size; j++)
    {
       cout<<Pnotes[j]<<endl;
    }

    delete[] Pnotes;
    


    return 0;
}