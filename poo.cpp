#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

class human
{
public:
    string name;
    string ocupation;
    int age;

    void eat(){
        cout<<"Estoy comiendo"<<endl;
    }

    void drink(){
        cout<<"Estoy bebiendo"<<endl;
    }

    void sleep(){
        cout<<"Estoy durmiendo"<<endl;
    }
};



//MAIN VA POR ENCIMA DE TODO YA SE CLASES FUNCIONES ETC ESTA VA AFUERA DE TODO EN LA RAIZ DE TODO
int main(){
    human huma1;
    human huma2;

    huma1.name = "Julian";
    huma1.ocupation = "Programador";
    huma1.age = 23;

    huma2.name = "Pedro";
    huma2.ocupation = "Carpintero";
    huma2.age = 40;

    cout<<"Nombre: "<< huma1.name <<endl;
    cout<<"Ocupacion: "<< huma1.ocupation <<endl;
    cout<<"Edad: "<< huma1.age <<endl;

    huma1.drink();

    cout<<'\n';

    cout<<"Nombre: "<< huma2.name <<endl;
    cout<<"Ocupacion: "<< huma2.ocupation <<endl;
    cout<<"Edad: "<< huma2.age <<endl;

    huma2.sleep();

   

    return 0;
}