#include <iostream>
#include <ctime>

using std::cout;
using std::cin;
using std::string;
using std::endl;

int main(){
    for (int i = 0; i <= 20; i++)
    {
        if (i == 13){
            //break; //asi podemos salir del bucle lo corta de una
            continue; //nos sirve para saltar un numero pero sin cortar el bucle 
        }
        
        cout<<i<<endl;
    }

    //BUCLE ANIDADO

    /*
    for ( int i1 = 0; i1 <= 3; i1++)
    {
        for (int i2 = 0; i2 <= 10; i2++)
        {
            cout<< "el numero es: "<< i2 <<endl;
        }
        cout<<"y la cantidad de veces que se repitio es: "<< i1 <<endl;
    }
    */
    
    
    //actividad practica

    int filas,columnas;

    char simbolo;

    cout<<"ingrese las filas:"<<endl;
    cin >> filas;

    cout<<"ingrese las columnas:"<<endl;
    cin >> columnas;

    cout<<"simbolo:";
    cin >> simbolo;

    for ( int i1 = 1; i1 <= filas; i1++)
    {
        for (int i2 = 1; i2 <= columnas; i2++)
        {
            cout<< simbolo << " ";
        }
        cout<<'\n';
    }

    //NUMEROS ALEATORIOS

    srand(time(NULL));// para inicializar la funcion de numeros aleatorios

    /*
     int numero_aleatorio = rand() % 6; //con el % y el numero podemos hacer que salga un numero ramdom del 0 al 5
    */

     int numero_aleatorio = (rand() % 6) + 1; //con el +1 hacemos que nos toque un numero del 1 al 6
   

    cout<< "El numero aleatorio es:" <<numero_aleatorio<<endl;

    //GENERADOR DE EVENTOS ALEATORIOS

    int ramdomNum = (rand() % 5) + 1;

    switch (ramdomNum)
    {
    case 1:
        cout<<"usted gano una play 5"<<endl;
        break;
    
    case 2:
        cout<<"usted gano un mando de xbox"<<endl;
        break;

    case 3:
        cout<<"usted se gano unos auriculares aurus"<<endl;
        break;
    
    case 4:
        cout<<"usted se gano una tarjeta de 20 usd de steam"<<endl;
        break;

    case 5:
        cout<<"usted se gano un kit exclusivo edicion RE REQUIEM"<<endl;
        break;
    default:
        cout<<"de alguna manera no salio un numero entre 1 y 5 error!"<<endl;
        break;
    }


    //piedra papel o tijera
    int vida = 3; 
    string seleccion_usr;
    int intentos = 1;
    int vida_maquina = 3;


    while (intentos <= 4){
        cout<<"elija un numero del piedra papel o tijera: Piedra[PI],Tijera [T],Papel [P]";
        cin >> seleccion_usr;

        int maquina = (rand() % 3) + 1;

        if (seleccion_usr == "P" || seleccion_usr == "p"){
            if (maquina == 1){
                cout<<"le has ganado a la maquina eligio piedra"<<endl;
                vida_maquina--;
                intentos++;
            }else if (maquina == 2){
                cout<<"has perdido contra la maquina eligio tijeras -1 vida"<<endl;
                vida--;
                intentos++;
            }else if(maquina == 3){
                cout<<"empate la maquina eligio papel"<<endl;
                intentos++;

            }else{
                cout<<"hubo un fallo en la maquina"<<endl;
                break;
            }
            
            
        }else if (seleccion_usr == "PI" || seleccion_usr == "pi"){
            if (maquina == 1){
                cout<<"le has ganado a la maquina eligio tijeras"<<endl;
                vida_maquina--;
                intentos++;
            }else if (maquina == 2){
                cout<<"has perdido contra la maquina eligio papel -1 vida"<<endl;
                vida--;
                intentos++;
            }else if(maquina == 3){
                cout<<"empate la maquina eligio piedra"<<endl;
                intentos++;

            }else{
                cout<<"hubo un fallo en la maquina"<<endl;
                break;
            }
            
        }else if (seleccion_usr == "T" || seleccion_usr == "t"){
             if (maquina == 1){
                cout<<"le has ganado a la maquina eligio papel"<<endl;
                vida_maquina--;
                intentos++;
            }else if (maquina == 2){
                cout<<"has perdido contra la maquina eligio piedra -1 vida"<<endl;
                vida--;
                intentos++;
            }else if(maquina == 3){
                cout<<"empate la maquina eligio tijera"<<endl;
                intentos++;

            }else{
                cout<<"hubo un fallo en la maquina"<<endl;
                break;
            }
            
        }else{
            cout<<"por favor elija una opcion valida"<<endl;
        }
        
        
    }

    if(vida > vida_maquina){
        cout<<"felicidades usted gano vida del jugador: "<<vida<<" vida de la maquina: "<<vida_maquina<<endl;
    }else if(vida < vida_maquina){
        cout<<"usted perdio vida del jugador: "<<vida<<" vida de la maquina: "<<vida_maquina<<endl;
    }else{
        cout<<"Hubo un empate "<<vida<<" vida de la maquina: "<<vida_maquina<<endl;
    }


        
        
    

    
    




    

    return 0;
}