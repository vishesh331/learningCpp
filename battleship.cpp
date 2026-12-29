#include <iostream>
#include <string>

using namespace std;

//this function prints rules
int PrintRules(){
    cout << "----------These are the rules----------" << endl;
    return 0;
}

//this function prints seperators lines lik --------------
int seperator(int width){
    for (int i = 1; i <= width;i++){
        cout << "-";
    }
    cout << endl;
    return 0;
}

//this function prints the map draawn by hit and trial 
int printMap(string map[4][4]){
    for (int i = 0; i <= 3; i++){
        for (int j = 0; j <= 3; j++){
            cout << map[i][j];
        }
        cout << endl;
    }
    return 0;
}


int main(){
    cout << "Welcome to the BattleShip game\n";

    //Map of the ships 1=ship, 0=nothing
    bool ships[4][4] = {
        { 0, 0, 1, 0},
        { 0, 0, 0, 0},
        { 0, 1, 0, 0},
        { 1, 0, 1, 0},
    };

    //Map made using hit and trial
    string map[4][4] = {
        {" # "," # "," # "," # "},
        {" # "," # "," # "," # "},
        {" # "," # "," # "," # "},
        {" # "," # "," # "," # "},   
    };

    //counts the hits
    int hit = 0;

    //counts no. of turns user took
    int NumberOfTurns = 0;

    for (hit; hit < 4; ++NumberOfTurns){
    seperator(50);
    cout << "Here is the map drawn yet from hit and trial \n";
    seperator(50);
    printMap(map);

    //user chooses row
    int row;
    cout << "Enter row you want to hit : ";
    cin >> row;

    //user chooses column
    int column;
    cout << "Enter column you want to hit : ";
    cin >> column;
    //game logic
    if (ships[row-1][column-1] == 1){
        hit++;
        map[row - 1][column - 1] = " 1 ";
        cout << "You got a hit, no. of ships left : " << 4-hit << endl;
        }
    else{
        cout << "OHH oH it was a miss\n";
        map[row - 1][column - 1] = " 0 ";
        cout << "No. of turns : " << NumberOfTurns << endl;
        continue;
        }
    }
    cout << "You WON !! and it only took you " << NumberOfTurns << " Tries.\n";
    
    return 0;
}