#include <iostream>

using std::string;
using std::cout;
using std::endl;
using std::cin;

double areaCuadrado(double longitud);
double volumenCubo(double longitud_cubo);

int main(){
    double longitud = 5.0;
    double resultado_funcion_area = areaCuadrado(longitud);
    cout<<"el area del cuadrado es: "<< resultado_funcion_area <<"cm²"<<endl;

    double resultado_volumenCubo = volumenCubo(longitud);
    cout<<"el volumen del cubo es: "<< resultado_volumenCubo <<"cm³"<<endl;
    return 0;
}

double areaCuadrado(double longitud){
    //el void sirve si no vamos a retornar un dato en caso de que si se debe definir si es int,string,double etc
    double area = longitud * longitud;

    return area;
}

double volumenCubo(double longitud_cubo){
    double volumen_cubo = longitud_cubo * longitud_cubo * longitud_cubo;

    return volumen_cubo;

}