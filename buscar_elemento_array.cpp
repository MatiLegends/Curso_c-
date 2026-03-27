#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

void search_num(int num[],int size);

int main(){
    int num[] = {1,2,3,4,5,6,7,8,9,10};

    int size = sizeof(num) / sizeof(num[0]);

    search_num(num,size);


    return 0;
}

void search_num(int num[],int size){
    int num_search;
    cout<<"ingrese el numero del 1 al 10 que desea buscar: ";

    cin >> num_search;

    for (int i = 0; i < size; i++)
    {
        cout<< num[i] <<endl;
        if (num[i] == num_search)
        {
         cout<<"se ha encontrado el numero seleccionado:" << num[i] <<" en el indice "<< i <<endl;
         break;   
        }
        

    }

    
}