#include <iostream>
#include "GameMechanics.h"
using namespace std;

//test comment 3
int main() {
   /* GameMechanics gameStart;
    gameStart.startGame(); */
string p1, p2;
int r_counter{1};
int sum_p1 = 0, sum_p2 = 0;
bool /*yes {true}*/ winner{false};
//cout and cout names
cout << "Enter Your Name Player 1: "; 
cin >> p1;
cout << "Enter Your Name Player 2: ";
cin >> p2;
    
cout << "Player 1 is: " << p1 << " and Player 2 is: " << p2 << endl;
cout << p1 << " " << p2;
// random for loop    
/*for (int i{1}; i < 20; i++){
    
}*/
//round counter
do {
    cout << "\nRound: "<< r_counter << " ";
    //player 1 turn
    cout << "\n" << p1 << "'s turn. Rolling the dice..." << endl;
    int player1_dice1 = fDiceRoll();
    int player1_dice2 = sDiceRoll();
    cout << p1 << " rolled a " << player1_dice1 << " and a " << player1_dice2 << "." << endl;
    int player1_sum = sumDiceRolls(player1_dice1, player1_dice2);
    sum_p1 += player1_sum;
    cout << p1 << "'s total score is: " << sum_p1 << endl;
    if(checkDouble(player1_dice1, player1_dice2)){
        cout << p1 << " gets to roll again!" << endl;
        int extra_dice1 = fDiceRoll();
        int extra_dice2 = sDiceRoll();
        cout << p1 << " rolled a " << extra_dice1 << " and a " << extra_dice2 << "." << endl;
        int extra_sum = sumDiceRolls(extra_dice1, extra_dice2);
        sum_p1 += extra_sum;
        cout << p1 << "'s new total score is: " << sum_p1 << endl;
    }
    if (sum_p1 >= 50){
        cout << p1 << " wins the game!" << endl;
        winner = true;
        break;
    }
    // end of player one code 

    //player 2 turn
    r_counter++;
    
    
 }while (winner != true);
return 0;

}
