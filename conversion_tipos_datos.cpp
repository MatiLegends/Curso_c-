#include <iostream>
#include <cmath> //libreria matematica

int main(){
    using std::cout;
    using std::endl;
    using std::string;
    using std::cin;
    using std::getline;
    using std::ws;
    using std::max;
    using std::min;
    using std::pow; //funcion para sacar la potencia de un numero
    using std::sqrt; //funcion para sacar la raiz de un numero
    using std::abs; //funcion para sacar el valor abosluto
    using std::round; //funcion para redondear
    using std::ceil; //funcion para redondear hacia arriba
    using std::floor; //funcion para redondear hacia abajo

    //Manera explicita de cambiar el tipo de dato

    double x = (int)3.14;
    
    x = x + 1.5;

    
    cout<<"esta palabra contiene:"<< x <<endl;


    //Ejemplo practico

    int Pcorrectas = 8;

    int Ptotales = 10;

    double porcentaje = Pcorrectas / (double)Ptotales * 100;

    cout<<"El porcentaje es: "<< porcentaje <<"%" <<endl;


    //ENTRADA DE USUARIO(INPUTS)

    //cout << (operador de insersion)
    //cin >> (operador de extracion)

    string nombre;
    int edad;

    //cout<<"cual es su nombre?"<<endl;

    //cin >> nombre;
    /*
    sirve cuando una cadena no tiene espacio si tiene termina la ejecucion
    */

    cout<<"cual es su nombre?"<<endl;
    getline(cin>>ws,nombre);

    // de esta manera podemos aceptar cadenas con espacio por ejemplo matias ezequiel


    cout<<"cual es su edad?"<<endl;
    cin >> edad;

    cout<<"Tu nombre es:"<< nombre <<" y tu edad es "<< edad <<endl;

    //FUNCIONES MATEMATICAS

    double a = 2;
    double b = 12;
    double c;

    //SACAR EL MAYOR O MENOR DE NUMEROS

    //c = max(a,b); //nos devolvera el numero mas grande entre las 2 variables

    //c = min(a,b); //nos devolvera el numero mas menor entre las 2 variables

    //cout<<"el numero mas grande es: "<< c << endl;
    //cout<<"el numero mas menor es: "<< c << endl;

    //SACAR LA POTENCIA DE NUMEROS

    //c = pow(a,b);
    //cout<<"el resultado de la potencia es: "<< c << endl;

    //SACAR LA RAIZ DE NUMEROS
    
    //c = sqrt(25);
    //cout<<"el resultado de la raiz es: "<< c << endl;

    //SACAR EL VALOR ABSOLUTO DE UN NUMERO
    //c = abs(-3);
    //cout<<"el resultado del valor absoluto es: "<< c << endl;

    //REDONDEAR NUMEROS
    //c = round(3.14);
    //cout<<"el resultado del valor redondeo es: "<< c << endl;

    //REDONDEAR HACIA ARRIBA
    //c = ceil(3.14);
    //cout<<"el resultado del valor redondeo hacia arriba es: "<< c << endl;

    //REDONDEAR HACIA ABAJO

    c = floor(3.14);
    cout<<"el resultado del valor redondeo hacia abajo es: "<< c << endl;

    //fuente de la libreria cplusplus.com/reference/cmath



    return 0;
}