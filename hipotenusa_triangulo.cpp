#include <iostream>
#include <cmath>

int main(){
    using std::cout;
    using std::string;
    using std::endl;
    using std::cin;
    using std::pow;
    using std::sqrt;

    double a,b,c,elevacion_A,elevacion_B;

    cout<<"ingrese el lado A del triangulo"<<endl;
    cin >> a;

    cout<<"ingrese el lado B del triangulo"<<endl;
    cin >> b;

    c = sqrt(pow(a,2) + pow(b,2));

    cout<<"el valor de la hipotenusa es: "<< c <<endl;

    //CONDICION IF

    int edad;

    cout<<"ingrese su edad"<< endl;
    cin >> edad;

    if (edad >= 18 && edad <= 70){
        cout<<"usted es mayor de edad,adelante"<<endl;
    }else if(edad > 70){
        cout<<"usted es un anciano socio"<<endl;
    }else{
        cout<<"usted es menor de edad,no puede ingresar"<<endl;
    }
    



    


}