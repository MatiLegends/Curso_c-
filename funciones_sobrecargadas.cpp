#include <iostream>

using std::cout;
using std::endl;
using std::string;
using std::cin;

void hornearpizza();
void hornearpizza(string ingrediente_uno);
void hornearpizza(string ingrediente_uno, string ingrediente_dos);

int main(){
    hornearpizza("muszarella","queso");

    return 0;
}

void hornearpizza(){
    cout<<"aqui esta tu pizza"<<endl;

}

void hornearpizza(string ingrediente_uno){
    cout<<"aqui esta tu de:"<< ingrediente_uno <<endl;

}

void hornearpizza(string ingrediente_uno, string ingrediente_dos){
    cout<<"aqui esta tu de:"<< ingrediente_uno << " y " << ingrediente_dos <<endl;

}

//las funciones sobrecargadas sirven para que una funcion pueda hacer multiples cosas pero con distintos parametros y asi ahorrar memoria