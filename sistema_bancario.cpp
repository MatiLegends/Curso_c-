#include <iostream>
#include <iomanip> //libreria para definir cuantos decimales quiero mostrar

using std::cout;
using std::cin;
using std::endl;
using std::string;
using std::setprecision; //funcion para definir cuantos decimales queremos mostrar
using std::fixed; //usa formato decimal normal o mostraria 1e+04

double deposit_money();
double retire_money();

int main(){
    double money = 10000;
    char select_option;
    int loop = 0;
    
    while (loop < 1)
    {
        cout<<"su saldo es: "<< setprecision(2) << fixed << money <<endl;
        cout<<"ingrese la operacion que desea realizar:"<<endl;

        cout<<"1 .Mostrar saldo"<<endl;
        cout<<"2 .Depositar dinero"<<endl;
        cout<<"3 .Retirar dinero"<<endl;
        cout<<"4  .Salir"<<endl;

        cin >> select_option;

        switch (select_option)
        {
        case '1': //por si las dudas los case de los switch debe ir entre {}
        {
            cout<<"Su saldo es de: $"<< money <<endl;

            break;
        }
            
        case '2':
        {
            double eject_function_deposit_money = deposit_money();

            money = eject_function_deposit_money + money;
            cout<<"su saldo ahora es: $"<< money <<" ingreso: $"<< eject_function_deposit_money <<endl;

            break;
        }
            
        case '3':
        {
            if (money <= 0)
            {
                cout<<"no puedes retirar dinero saldo insuficiente: $"<< money <<endl;
            }else{
                double result_function_retired_money = retire_money();

                money = money - result_function_retired_money;

                cout<<"usted a retirado: $"<< result_function_retired_money << " su saldo ahora es: $"<< money <<endl;
            }

            break;

        }
            
        case '4':
        {
            cout<<"gracias por elegirnos"<<endl;
            loop++;

            break;
        }
            
        default:
        {
            cout<<"por favor elija una opcion valida"<<endl;
            break;
        }
            
        }
    }
    
    
    


    return 0;
}
double deposit_money(){
    double money_deposited;
    cout<<"ingrese la cantidad que desea depositar"<<endl;
    cin >> money_deposited;

    if (money_deposited < 0)
    {
        while (money_deposited <= 0)
        {
            cout<<"porfavor ingrese un numero mayor a 0"<<endl;
            cin >> money_deposited;
        }
        
        return money_deposited;
        
    }else{
        return money_deposited;
    }
    

}

double retire_money(){
    double money_retired;
    cout<<"ingrese la cantidad que desea retirar"<<endl;
    cin >> money_retired;

    return money_retired;
}