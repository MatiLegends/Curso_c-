#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

class animal{
    public:
        bool alive = true;


        void eat(){
            cout<<"Comiendo..."<<endl;
        }

};

class dog : public animal{ //de esta manera una clase puede heredar a otra
    public:
        void bark(){
            cout<<"WAUWAU.... El perro esta ladrando"<<endl;
        }


};

class cat : public animal{
    public:
        void meow(){
            cout<<"MEOW MEOW.... El gato esta maullando"<<endl;
        }


};


int main(){
    dog dogue;
    cat catie;

    bool status_dog = dogue.alive; //la clase perro heredo las funciones y metodos de animal pasaria lo mismo con gato

    if (status_dog == 1)
    {
        cout<<"El perro esta vivo"<<endl;
        dogue.eat();

    }else{
        cout<<"El perro esta en el otro mundo"<<endl;
    }


    bool status_cat = catie.alive; //la clase perro heredo las funciones y metodos de animal pasaria lo mismo con gato

    if (status_cat == 1)
    {
        cout<<"El gato esta vivo"<<endl;
        catie.eat();

    }else{
        cout<<"El gato esta en el otro mundo"<<endl;
    }

    dogue.bark();
    catie.meow();


    return 0;
}