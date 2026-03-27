#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

class student{
    private:
        string name;
        int age;
        double average;


    public:
        //CONSTRUCTOR
        student(string name,int age,double average){
            this->name = name;
            this->age = age;
            this->average = average;
        }

        void greet(){
            cout<<"Hola: "<<name<<endl;
        }

        void print_age(){
            cout<<"Tu edad es: "<<age<<endl;
        }

        void print_average(){
            cout<<"Tu promedio es: "<<average<<endl;
        }
        

};

int main(){
    student stundet1("Julio",22,7.8); //nos ahorramos definir el objeto y solo le pasamos los datos

    stundet1.greet();
    stundet1.print_age();
    stundet1.print_average();




    return 0;
}

