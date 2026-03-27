#include <iostream>
#include <cctype>

using std::cout;
using std::endl;
using std::string;
using std::cin;
using std::getline;

enum day{lunes = 0,martes = 1,miercoles = 2,jueves = 3,viernes = 4,sabado = 5,domingo = 6};

int main(){
    day today = lunes;

    switch (today)
    {
    case lunes:
        cout<<"Es lunes"<<endl;
        break;
    
    case martes:
        cout<<"Es martes"<<endl;
        break;

    case miercoles:
        cout<<"Es miercoles"<<endl;
        break;

    case jueves:
        cout<<"Es jueves"<<endl;
        break;

    case viernes:
        cout<<"Es viernes"<<endl;
        break;

    case sabado:
        cout<<"Es sabado"<<endl;
        break;

    case domingo:
        cout<<"Es domingo"<<endl;
        break;
    default:
        cout<<"no es un dia de la semana"<<endl;
        break;
    }

    

    
    

    





    return 0;
}

