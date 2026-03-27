#include <iostream>
using std::cout;
using std::endl;
using std::string;
using std::cin;

int main(){
    //operador ternario ?: es un reemplazo para usar una declaracion if-else
    //condicion ? expresion1 : expresion2

    int calificacion = 40;

    calificacion >= 60 ? cout<<"aprobado" : cout<<"desaprovaste"<<endl;

    int num_ingresado;

    cout<<"ingrese un numero cualquiera para determinar si es par"<<endl;
    cin >> num_ingresado;

    (num_ingresado % 2 == 0 ? cout<<"el numero es par" : cout<<"el numero es impar")<<endl;

    //OPERADORES LOGICOS

    // && Y
    //|| O (tecla fn y la tecla delante del 1)
    //! no

    int temp;

    cout<<"ingrese la temperatura"<<endl;
    cin >> temp;

   
    if (temp >= 30 && temp <= 38 ){
        cout<<"la temperatura es normal"<<endl;
    }else{
        cout<<"usted tiene fiebre"<<endl;
    }
    
    bool soleado = true;

    if (!soleado)
    {
        cout<<"no esta soleado"<<endl;
    }else{
        cout<<"esta soleado"<<endl;
    }

    //CONVERSION DE TEMPERATURA

    double temperatura,numero_ingresado;
    char op;

    cout<<"############ CONVERSION DE TEMPERATURA ############"<<endl;

    cout<<"F = Farenheint"<<endl;
    cout<<"C = Celsius"<<endl;

    cout<<"Que unidades te gustaria convertir?"<<endl;
    cin >> op;

    cout<<"Escriba un numero"<<endl;
    cin >> numero_ingresado;

    if (op == 'F' || op == 'f'){
        temperatura = (numero_ingresado * 9 / 5) + 32;
        cout<<"la temperatura en fareneint es:"<< temperatura <<endl;

    }else if(op == 'C' || op == 'c'){
        temperatura = (numero_ingresado - 32) * 5 / 9;
        cout<<"la temperatura en celsius es:"<< temperatura <<endl;

    }else{
        cout<<"Por favor elija una de las 2 opciones"<<endl;
    }
    

   
    cout<<"###################################################"<<endl;

    
    
    


    return 0;
}