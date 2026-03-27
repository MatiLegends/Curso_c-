#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;


struct car
{
    string model;
    int year_anuncied;
    string color;
};

void print_car(car &cars);
void paint_car(car &cars,string new_color);


int main(){
    car car1;
    car car2;

    car1.model = "BMW";
    car1.year_anuncied = 1998;
    car1.color = "White";

    car2.model = "Ferrari";
    car2.year_anuncied = 1990;
    car2.color = "Red";

    print_car(car1);

    cout<<'\n';

    paint_car(car1,"Blue");

    print_car(car2);

    cout<<'\n';

    print_car(car1);

    

    return 0;
}

void print_car(car &cars){ //para iterar sobre el mismo dato sin gastar mememoria utilizamos la direccion de memoria de la variable original
    cout<< "Modelo: " <<cars.model <<endl;
    cout<< "Fecha de anuncio: " <<cars.year_anuncied <<endl;
    cout<< "Color: " <<cars.color <<endl;
}

void paint_car(car &cars,string new_color){
    cars.color = new_color;

}