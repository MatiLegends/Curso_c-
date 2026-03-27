    #include <iostream>

    using std::cout;
    using std::cin;
    using std::endl;
    using std::string;
    using std::getline;

    int algoritm_lumn(string num_tarj);

    int main(){
        //4242 4242 4242 4242
        string num_tarj;

        cout<<"Ingrese un numero de tarjeta"<<endl;
        getline(cin,num_tarj);

        string tarj_space_clean;

        for (char c : num_tarj)
        {
            if (c != ' ')
            {
                tarj_space_clean += c;
            }
            
        }

        int result_function = algoritm_lumn(tarj_space_clean);

        cout<<"El resultado es: "<<result_function<<endl;

    
        
        




        return 0;
    }

    int algoritm_lumn(string num_tarj) {
        int sum_result = 0;
        bool alternar = false; // Controla qué dígitos se duplican

        // Recorremos de derecha a izquierda
        for (int i = num_tarj.length() - 1; i >= 0; i--) {
            // Convertir char a int
            int n = num_tarj[i] - '0';

            if (alternar) {
                n *= 2;
                if (n > 9) {
                    n -= 9;
                }
            }

            sum_result += n;
            
            // Cambiamos el estado para el siguiente dígito
            alternar = !alternar;
        }

        return sum_result;
    }