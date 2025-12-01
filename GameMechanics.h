 #ifndef GAMEMECHANICS_H
#define GAMEMECHANICS_H

#include <iostream>
#include <cmath>
#include <cstdlib>

using namespace std;

int DiceRoll(){
    int diceRoll = rand() % 6 + 1;
    return diceRoll;
}

int sumDiceRolls(int diceOne, int diceTwo){
    int sum = diceOne + diceTwo;
    return sum;
}

bool checkDouble(int diceOne, int diceTwo){
    if (diceOne == diceTwo){
        cout << "You rolled doubles! You get an extra turn!" << endl;
        return true;
    }
    else {
        return false;
    }
}
//test 3 
#endif // GAMEMECHANICS_H