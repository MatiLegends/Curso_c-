#include <iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

void clasifield(int array[],int size_array);

int main(){
    //TIPO DE ORDEN EN BURBUJA

    int array[] = {10,1,9,2,8,3,7,4,6,5};
    
    int size_array = sizeof(array) / sizeof(array[0]);

    clasifield(array,size_array);

    for (int i = 0; i < size_array; i++)
    {
        cout<< array[i] << " ";
    }
    

    return 0;
}

void clasifield(int array[],int size_array){
    int temp;

    for (int i = 0; i < size_array - 1; i++)
    {
        for (int i2 = 0; i2 < size_array - i - 1; i2++)
        {
            if (array[i2] > array[i2 + 1])
            {
                temp = array[i2];
                array[i2] = array[i2 + 1];
                array[i2 + 1] = temp;
            }
            
        }
        
    }
    

}