#include <iostream>
#include <ctime>

using std::cout;
using std::endl;
using std::string;
using std::cin;

void paint_table(char *space);
void turnPlayer(char *space,char player);
void turnMachine(char *space,char machine);
bool verify_winner(char *space,char player,char machine);
bool verify_tie(char *space);


int main(){
    char spaces[9] = {' ',' ',' ',' ',' ',' ',' ',' ',' '};

    char player = 'X';
    char computer = 'O';
    bool ejec = true;
    srand(time(NULL));

    paint_table(spaces);

    while (ejec)
    {
        turnPlayer(spaces,player);

        paint_table(spaces);
       
        if (verify_winner(spaces,player,computer))
        {
            ejec = false;
            break;
        }

        if (verify_tie(spaces))
        {
            ejec = false;
            break;
        }
        
        

        turnMachine(spaces,computer);

        paint_table(spaces);

        if (verify_winner(spaces,player,computer))
        {
            ejec = false;
            break;
        }

        if (verify_tie(spaces))
        {
            ejec = false;
            break;
        }


    }

    cout<<"Gracias por jugar"<<endl;
    





    return 0;
}

void paint_table(char *space){
    cout<< '\n';

    cout<<"     |     |     "<<endl;

    cout<<"   "<< space[0] <<" |  "<< space[1] <<"  |   "<< space[2] <<"  "<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"   "<< space[3] <<" |  "<< space[4] <<"  |   "<< space[5] <<"  "<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"   "<< space[6] <<" |  "<< space[7] <<"  |   "<< space[8] <<"  "<<endl;
    cout<<"     |     |     "<<endl;

}

void turnPlayer(char *space,char player){
    int num_player;

    do
    {
        cout<<"Ingrese una casilla para jugar 1-9"<<endl;
        cin >> num_player;

        num_player--;

        if (space[num_player] == ' ')
        {
            space[num_player] = player;
            break;
        }
        

        

        
        



    } while (!num_player > 0 || !num_player < 8);
    

}

void turnMachine(char *space,char machine){
    int num_machine;

    

    while (true)
    {
        num_machine = rand() % 9;
        if (space[num_machine] == ' ')
        {
            space[num_machine] = machine;
            break;
        }
    }
    

    
    

}

bool verify_winner(char *space,char player,char machine){

    if (space[0] != ' ' && (space[0] == space[1]) && (space[1] == space[2]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste"; //pregunta si los espacios son iguales al simbolo del jugador

    }else if (space[3] != ' ' && (space[3] == space[4]) && (space[4] == space[5]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else if (space[6] != ' ' && (space[6] == space[7]) && (space[7] == space[8]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else if (space[0] != ' ' && (space[0] == space[3]) && (space[3] == space[6]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else if (space[1] != ' ' && (space[1] == space[4]) && (space[4] == space[7]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else if (space[2] != ' ' && (space[2] == space[5]) && (space[5] == space[8]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else if (space[0] != ' ' && (space[0] == space[4]) && (space[4] == space[8]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else if (space[2] != ' ' && (space[2] == space[4]) && (space[4] == space[6]))
    {
        space[0] == player ? cout<<"Ganaste" : cout<<"Perdiste";

    }else{
        return false;
    }
    
    
    
    
    
    
    
    

    return true;
}

bool verify_tie(char *space){
    for (int i = 0; i < 9; i++)
    {
        if (space[i] == ' ')
        {
            return false;
        }
        
    }
    
    
    return true;
}

