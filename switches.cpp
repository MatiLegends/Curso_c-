#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;


int main(){
    int mes;
    cout<<"ingrese el mes (1-12)" << endl;
    cin >> mes;

    switch (mes)
    {
    case 1: //en el case es el caso que debemos tratar
        cout<<"El mes es enero" << endl;
        break;

    case 2:
        cout<<"El mes es febrero" << endl;
        break;

    case 3:
        cout<<"El mes es marzo" << endl;
        break;;

    case 4:
        cout<<"El mes es abril" << endl;
        break;

    case 5:
        cout<<"El mes es mayo" << endl;
        break;

    case 6:
        cout<<"El mes es junio" << endl;
        break;
    
    case 7:
        cout<<"El mes es julio" << endl;
        break;

    case 8:
        cout<<"El mes es agosto" << endl;
        break;

    case 9:
        cout<<"El mes es septiembre" << endl;
        break;
    
    case 10:
        cout<<"El mes es octubre" << endl;
        break;

    case 11:
        cout<<"El mes es noviembre" << endl;
        break;

    case 12:
        cout<<"El mes es diciembre" << endl;
        break;
    
    default:
        cout<<"No inserto un mes dentro del rango (1-12)" << endl;
        break;
    }

    //CALCULADORA SENCILLA EN C++

    char F;
    double a,b,operacion;

    cout<<"########CALCULADORA SENCILLA########"<<endl;

    cout<<"elija que operacion desea realizar: Multiplicacion(M),Division(D),Suma(S),Resta(R)"<<endl;
    cin>> F;

    switch (F)
    {
    case 'M':
        cout<<"ingrese el primer numero:"<< endl;
        cin >> a;

        cout<<"ingrese el segundo numero:"<< endl;
        cin >> b;

        operacion = a * b;
        cout<<"el resultado de la multiplicacion es:"<< operacion <<endl;
        break;
    

    case 'D':
        cout<<"ingrese el primer numero:"<< endl;
        cin >> a;

        cout<<"ingrese el segundo numero:"<< endl;
        cin >> b;

        if (b == 0)
        {
            cout<<"No se puede dividir por 0"<< endl;
            break;
        }else{
            operacion = a / b;
            cout<<"el resultado de la division es:"<< operacion <<endl;
            break;
        }
        


    case 'S':
        cout<<"ingrese el primer numero:"<< endl;
        cin >> a;

        cout<<"ingrese el segundo numero:"<< endl;
        cin >> b;

        operacion = a + b;
        cout<<"el resultado de la suma es:"<< operacion <<endl;
        break;

    case 'R':
        cout<<"ingrese el primer numero:"<< endl;
        cin >> a;

        cout<<"ingrese el segundo numero:"<< endl;
        cin >> b;

        operacion = a - b;
        cout<<"el resultado de la resta es:"<< operacion <<endl;
        break;

    default:
        cout<<"no ingreso una operacion valida"<< endl;
        break;
    }



    cout<<"####################################"<<endl;






    return 0;
}