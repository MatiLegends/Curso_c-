#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

void changes(string &X,string &Y);

int main(){
    string name = "mati";
    int years = 19;
    bool student = true;

    cout<< &name <<endl;
    cout<< &years <<endl;
    cout<< &student <<endl;
    //con el & delante de una variable se puede mostrar las direccion de memoria en hexadecimal

    //PASAR POR VALOR VS PASAR POR REFERENCIA

    string X = "Cafe";
    string Y = "Chocolate";
    
    changes(X,Y);
   
    cout<<X<<" "<<Y<<endl;



    return 0;
}

void changes(string &X,string &Y){ //pasar por valor solo pasamos una copia de los originales X,Y
    //solo funcionara si le pasamos la direccion de memoria es mj usar a menudo esto
    string temp;

    temp = X;
    X = Y;

    Y = temp;

    //asi podemos reasignarlo sin perder el valor



}