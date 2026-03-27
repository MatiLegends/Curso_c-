#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;


int main(){
    string meals[5];
    string meal;

    int size_array = sizeof(meals) / sizeof(meals[0]);

    for (int i = 0; i < size_array; i++)
    {
        cout<<"escriba una comida o presione S para salir"<<endl;
        cin >> meal;

        if (meal == "S" || meal == "s")
        {
            break;
        }else{
            meals[i] = meal;

        }
        
        

     
    }

    for (int i = 0; i < size_array; i++)
    {
        if (meals[i] == "S" || meals[i] == "s" || meals[i].empty())
        {
            break;
        }else{
            cout<<"lista de comida: "<< meals[i] <<endl;
        }
        
        

    }

    
    return 0;
}

