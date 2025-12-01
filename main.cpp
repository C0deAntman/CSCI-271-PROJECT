#include <iostream>
#include "GameMechanics.h"
#include <string>
using namespace std;

//test comment 3
int main() {
   /* GameMechanics gameStart;
    gameStart.startGame(); */
//player names 
string p1, p2;

//plater points
int sum_p1 = 0, sum_p2 = 0;

int r_counter= 1;
int player1_dice1;
int player1_dice2;
int player1_sum = 0; 
int player2_dice1; 
int player2_dice2; 
int player2_sum = 0;

int extra_dice1, extra_dice2, extra_sum;
bool /*yes {true}*/ winner =false;
//cout and cout names
cout << "Enter Your Name Player 1: "; 
cin >> p1;
cout << "Enter Your Name Player 2: ";
cin >> p2;
    
cout << "Player 1 is: " << p1 << " and Player 2 is: " << p2 << endl;
// random for loop    
/*for (int i{1}; i < 20; i++){
    
}*/
//round counter
do {
    cout << "\nRound: "<< r_counter << " \n";
    cout << "Player Scores -> " << p1 << ": " << sum_p1 << " | " << p2 << ": " << sum_p2 << endl;
    
    //player 1 turn
    cout << "\n" << p1 << "'s turn. Rolling the dice..." << endl;

    player1_dice1 = DiceRoll();
    player1_dice2 = DiceRoll();

    cout << p1 << " rolled a " << player1_dice1 << " and a " << player1_dice2 << "." << endl;

    sum_p1 += sumDiceRolls(player1_dice1, player1_dice2);

    cout << p1 << "'s total score is: " << sum_p1 << endl;

    if(checkDouble(player1_dice1, player1_dice2)){
        cout << p1 << " rolling dice..." << endl;

        extra_dice1 = DiceRoll();
        extra_dice2 = DiceRoll();

        cout << p1 << " rolled a " << extra_dice1 << " and a " << extra_dice2 << "." << endl;
        extra_sum = sumDiceRolls(extra_dice1, extra_dice2);

        if (checkDouble(extra_dice1, extra_dice2)){
            cout << p1 << " rolled doubles again! Lose Points!." << endl;
            sum_p1 -= extra_sum;
            cout << p1 << "'s total score is: " << sum_p1 << endl;
        }
        else {
            sum_p1 += extra_sum;
            cout << p1 << "'s total score is: " << sum_p1 << endl;
        }
    }
    if (sum_p1 >= 50){
        cout << p1 << " wins the game!" << endl;
        winner = true;
        break;
    }
    cout << endl;
    cout << "------------------------" << endl;
    cout << p2 << "'s turn. Rolling the dice...\n";
    // end of player one code 

    //player 2 turn
    cout << "\n" << p2 << "'s turn. Rolling the dice..." << endl;

    player2_dice1 = DiceRoll();
    player2_dice2 = DiceRoll();

    cout << p2 << " rolled a " << player2_dice1 << " and a " << player2_dice2 << "." << endl;

    sum_p2 += sumDiceRolls(player2_dice1, player2_dice2);

    cout << p2 << "'s total score is: " << sum_p2 << endl;

    if(checkDouble(player2_dice1, player2_dice2)){
        cout << p2 << " rolling dice..." << endl;

        extra_dice1 = DiceRoll();
        extra_dice2 = DiceRoll();

        cout << p1 << " rolled a " << extra_dice1 << " and a " << extra_dice2 << "." << endl;
        extra_sum = sumDiceRolls(extra_dice1, extra_dice2);

        if (checkDouble(extra_dice1, extra_dice2)){
            cout << p2 << " rolled doubles again! Lose Points!." << endl;
            sum_p2 -= extra_sum;
            cout << p2 << "'s total score is: " << sum_p2 << endl;
        }
        else {
            sum_p2 += extra_sum;
            cout << p2 << "'s total score is: " << sum_p2 << endl;
        }
    }
    if (sum_p2 >= 50){
        cout << p2 << " wins the game!" << endl;
        winner = true;
        break;
    }
    cout << endl;
    cout << "------------------------" << endl;
    //end of player 2 code

    r_counter++;
    
 }while (winner != true);

    cout << "Final Scores -> " << p1 << ": " << sum_p1 << " | " << p2 << ": " << sum_p2 << endl;
    cout << "Rounds Played: " << r_counter << endl;
    cout << "Thanks for playing!" << endl;

    return 0;

}
