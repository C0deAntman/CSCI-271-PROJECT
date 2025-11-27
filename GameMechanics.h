 #ifndef GAMEMECHANICS_H
#define GAMEMECHANICS_H

#include <iostream>
#include <cmath>

using namespace std;

int fDiceRoll(){
    int diceRoll = rand() % 6 + 1;
    return diceRoll;
}
int sDiceRoll(){
    int diceRoll = rand() % 6 + 1;
}
int sumDiceRolls(int diceOne, int diceTwo){
    int sum = diceOne + diceTwo;
    cout << "The sum of the dice rolls is: " << sum << endl;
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