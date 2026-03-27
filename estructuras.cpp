#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

struct student
{
    string name; //esto seria miembros
    double average;
    bool inscript;
};

int main(){
    //una estructura puede almacenar distintos tipos de datos

    student student1;

    student1.name = "Pedro";
    student1.average = 7.5;
    student1.inscript = true;

    cout<< "Su nombre es: "<< student1.name<<endl;
    cout<<"Su promedio es: "<< student1.average<<endl;
    cout<<"Esta inscripto: "<< student1.inscript<<endl;

    student student2;

    student2.name = "Julio";
    student2.average = 6.7;
    student2.inscript = true;

    cout<< "Su nombre es: "<< student2.name<<endl;
    cout<<"Su promedio es: "<< student2.average<<endl;
    cout<<"Esta inscripto: "<< student2.inscript<<endl;



    return 0;
}


