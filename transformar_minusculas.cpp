#include <iostream>
#include <cctype>

using std::cout;
using std::endl;
using std::string;
using std::cin;
using std::getline;

string stransfom_lowercase(string &str);

int main(){
    string today;

    cout<<"que dia es hoy?"<<endl;
    getline(cin,today);

    string transformed_lowercase = stransfom_lowercase(today);

    cout<<"Cambiando a minusculas: "<< transformed_lowercase <<endl;

    
    

    





    return 0;
}

string stransfom_lowercase(string &str){
    for (char &c : str)
    {
        c = tolower((unsigned char) c); //de esta manera puedo hacer una funcion para transformar un string a minusculas. (unsigned9 esto evita errores con caracteres raros
    }

    return str;
    

}