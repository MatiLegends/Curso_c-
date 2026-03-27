#include <iostream>

using std::cout;
using std::endl;
using std::string;
using std::cin;

int main(){
    string car[] = {"BMW","Mustang","Ferrari"}; //de esta manera se define un arreglo con [] y los datos encerrados en {}

    car[0] = "Ford"; //de esta maner podemos reasignar el valor de un arreglo se reasigna BMW a Ford

    cout<<"el modelo de auto es: "<< car <<endl; //imprimirlo asi solo nos muestra la direccion de memoria de nuestro arreglo ( 0x7fffffffd820)
    cout<<"el modelo de auto es: "<< car[0] <<endl; //para poder mostrarlo debemos especificar el indice y en este caso mostrara BMW

    //los valores de un arreglo deben de tener el mismpo tipo de dato no se puede mezclar strings con int o solo int o solo strings

    //como declarar arrays cuando no sabemos que almacenar

    string student[3]; //se debe definir el tamaño del arreglo porque es estatico

    student[0] = "juan";
    student[1] = "pepe";
    student[2] = "pablo";

    cout<<student[2]<<endl;

    //SIZEOF

    //el sizeof por el propio nombre nos sirve para saber el peso de una variable en bytes

    double number = 5;
    string name = "mati";
    char note = 'F';
    bool boolean = true;

    cout<<sizeof(number)<<" bytes"<<endl;
    cout<<sizeof(name)<<" bytes"<<endl;
    cout<<sizeof(note)<<" bytes"<<endl;
    cout<<sizeof(boolean)<<" bytes"<<endl;

    char califications[] = {'A','B','C','D','F'};

    cout<<"Your calification is "<<califications[0]<<endl;
    cout<<"Your calification is "<<califications[1]<<endl;
    cout<<"Your calification is "<<califications[2]<<endl;
    cout<<"Your calification is "<<califications[3]<<endl;
    cout<<"Your calification is "<<califications[4]<<endl;

    cout<<sizeof(califications)<<" bytes"<<endl; //si cada char vale 1 entonces sera 5 y podemos saber el tamaño de un array que serian 5 elementos

    cout<<sizeof(califications)/sizeof(califications[0])<<" bytes"<<endl; //de esta manera sabremos cuantos elementos tendria un arreglo o podrianmos hacer /sizeof(char) dependiendo de que variable estemos manejando

    //ITERAR SOBRE UN ARRAY


    for (int i = 0; i < sizeof(student) / sizeof(string); i++) //de esta manera podemos recorrer un array de una
    {
        cout<<"hello student: "<<student[i]<<endl;
    }

    //BUCLE FOREACH 

    string student2[] = {"julio","donato","pedro","gege"};

    //asi se puede recorrer con un foreach pero es menos flexible que un for
    for (string student2_moving : student2) //el tipo de dato depende del tipo de array en este caso es string pero puede ser int,char,bool, etc
    {
        //el nombre del primer dato de foreach puede ser cualquiera no hace falta que sea el mismo nombre del array
        cout<<"hello student in foreach: "<< student2_moving <<endl;
    }
    

    

    return 0;
}