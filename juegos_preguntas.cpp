#include <iostream>

using std::cout;
using std::endl;
using std::cin;
using std::string;

int main(){

    //MI CODIGO
    /*
    
    int points;
    char election;
    
    string cuestions[][3] = {{"En que año se creo c++?","Quien es Linux Torvalds","¿Quien es Richard Staldman?"},
                            {"¿Quien es Terri Davis?","¿Que es un Bug?","¿De que va la clase de hoy?"}};


    int size_cuestion_rows = sizeof(cuestions) / sizeof(cuestions[0]);
    int size_cuestion_columns = sizeof(cuestions[0]) / sizeof(cuestions[0][0]);

    
    for (int i = 0; i < size_cuestion_rows; i++)
    {
        for (int i2 = 0; i2 < size_cuestion_columns; i2++)
        {
            cout<<"Pregunta N°"<< i2 <<" Bloque N°"<< i << "" ;
            cout<<cuestions[i][i2]<<endl;

            if (cuestions[i][i2] == "En que año se creo c++?")
            {
                cout<<"Elija una respuesta: A:1983 B:2005 C:1800"<<endl;
                cin >> election;

                if (election == 'A')
                {
                    points += 2;
                }
                
            }else if (cuestions[i][i2] == "Quien es Linux Torvalds")
            {
                cout<<"Elija una respuesta: A:Un chef reconocido B:Un empresario C:El creador de linux"<<endl;
                cin >> election;

                if (election == 'C')
                {
                    points += 2;
                }
                
            }else if (cuestions[i][i2] == "¿Quien es Richard Staldman?")
            {
                cout<<"Elija una respuesta: A:El creador de unix B:El creador de GNU C:El creador de linux"<<endl;
                cin >> election;

                if (election == 'B')
                {
                    points += 2;
                }
            }else if (cuestions[i][i2] == "¿Quien es Terri Davis?")
            {
                cout<<"Elija una respuesta: A:El creador de unix B:El creador de windows C:El creador de templeos"<<endl;
                cin >> election;

                if (election == 'C')
                {
                    points += 2;
                }
            }else if (cuestions[i][i2] == "¿Que es un Bug?")
            {
                cout<<"Elija una respuesta: A:Un tubo B:un insecto C:un error"<<endl;
                cin >> election;

                if (election == 'B')
                {
                    points += 2;
                }
            }else if (cuestions[i][i2] == "¿De que va la clase de hoy?")
            {
                cout<<"Elija una respuesta: A:De matrices B:De operadores aritmeticos C:Un juego de preguntados"<<endl;
                cin >> election;

                if (election == 'B')
                {
                    points += 1;
                }
            }else{
                cout<<"de alguna manera hubo un fallo y no especifique una pregunta en el if"<<endl;
                break;
            }
            
            
            
            
            
            
            
        }
        
    }

    if (points > 5)
    {
        cout<<"Felicidades has aprovado con un "<< points <<endl;
    }else{
        cout<<"Lamentablemente has desaprovado "<< points <<endl;
    }
    
    */

    //EL DEL CURSO

    string questions[] = {"En que año se creo C++","Quien creo C++","Cual es el predesesor de C++","La tierra es plana"
    };

    string options[][4] ={{"A. 1969","B. 1975","C. 1985","D. 1989"},
                        {"A. Guido van rossum","B. Bjarme Stroustrup"},
                        {"A. C","B. C+","C. C--","D. B++"},
                        {"A. Si","B. No","C. A veces","D. Ni idea"}};
                        
    int points = 0;

    int size_questions = sizeof(questions) / sizeof(questions[0]);

    int row_options = sizeof(options) / sizeof(options[0]);

    int columns_options = sizeof(options[0]) / sizeof(options[0][0]);

    char option_usr;

    for (int i = 0; i < size_questions; i++)
    {
        cout<<questions[i]<<endl;
        for (int colum = 0; colum < columns_options; colum++)
        {
            cout<<options[i][colum]<<endl;
                
                
        }

        cout<<"Elija una respuesta: "<<endl;
        cin >> option_usr;

        if (questions[i] == questions[0] && option_usr == 'C')
        {
            points += 2;
        }else if (questions[i] == questions[1] && option_usr == 'B')
        {
            points += 2;
        }else if (questions[i] == questions[2] && option_usr == 'A')
        {
            points += 2;
        }else if (questions[i] == questions[3] && option_usr == 'A')
        {
            points += 2;
        }
            
        
    }
    
    cout<<"su puntaje es: "<< points <<endl;
    
    

    return 0;
}
