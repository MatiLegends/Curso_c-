#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

void print_inf(const string &name,const int &age);

int main(){
    string name = "mati";
    int age = 19;

    print_inf(name,age);



    return 0;
}

void print_inf(const string &name,const int &age){
    cout<<"Nombre: "<< name <<endl;
    cout<<"Edad: "<< age <<endl;

    //asi si imprime los valores age y name lo que no se puede hacer es cambiar datos de la variable

    //aqui los datos no se pueden modificar daria error si intentan hacerlo
}