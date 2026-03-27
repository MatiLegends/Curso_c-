#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

void walk(int steps);
int factorial(int num);

int main(){
    //Existen 2 maneras iterativa o recursiva

    //manera iterativa

    walk(100);
   
    cout<<"El resultado es: "<< factorial(10) <<endl;



    return 0;
}

void walk(int steps){

    //ENFOQUE INTERACTIVO

    /*

    for (int i = 0; i < steps; i++)
    {
        cout<<"Dando "<< i + 1 <<" Paso"<<endl;
    }

    */

    //ENFOQUE RECURSIVO

    if (steps > 0)
    {
        cout<<"Dando un paso"<<endl;
        walk(steps -1);
    }
    

    


}

int factorial(int num){
    int result = 1;

    //ENFOQUE ITERATIVO

    /*
    for (int i = 1; i <= num; i++)
    {
        result *= i;
    }

    return result;

    */


    //ENFOQUE RECURSIVO

    if(num > 1){
        return num*factorial(num - 1);
    }else{
        return 1;
    }
    
}