#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

class stove{
    private:
        int temp = 0;

    public:
        stove(int temp){
            //this->temp = temp;

            setTemp(temp); //asi evitamos repetir codigo    
        }

        int getTemp(){//la funcion getter sirve para devolver alguna variable que sea privada
            return temp; 
        }

        void setTemp(int temp){
            this->temp = temp; //de esta manera podemos modificar datos privados usando setter
        }

};


int main(){
    stove stove1(10);
    //int temp = stove1.getTemp() asi puedo obtener ese valor;

    //cout<<temp<<endl; 

    cout<<stove1.getTemp()<<endl; //aqui se retorna el atributo de temperatura

    stove1.setTemp(100); //le pasamos el nuevo dato para temperatura

    cout<<stove1.getTemp()<<endl;


    return 0;
}