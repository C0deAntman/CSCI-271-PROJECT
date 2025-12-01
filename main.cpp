#include <iostream>
#include "GameMechanics.h"
#include <string>
using namespace std;

//test comment 3
//Names and IDs:
//Anthony Pita EMPLID: 24159998
//Daniel Prozorov - 24248285
//Joshua Martinez -23490699

int main() {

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
int MAX = 0;

int extra_dice1, extra_dice2, extra_sum;
bool /*yes {true}*/ winner =false;
//cout and cout names
cout << "Enter Your Name Player 1: "; 
cin >> p1;
cout << "Enter Your Name Player 2: ";
cin >> p2;
    
cout << "\nPlayer 1 is: " << p1 << " and Player 2 is: " << p2 << endl;

cout << "Input Score Goal: "; //asks for target goal 
cin >> MAX; //allows user to have more fun with multiple runs 
cout << endl;
cout << "Player Who reaches " << MAX << " wins! Goodluck\n";

//game loop
do {
    cout << "\nRound: "<< r_counter << " \n"; //round counter 
    cout << "Player Scores -> " << p1 << ": " << sum_p1 << " | " << p2 << ": " << sum_p2 << endl; //score printer
    
    //player 1 turn
    cout << "\n" << p1 << "'s turn. Rolling the dice..." << endl;

    player1_dice1 = DiceRoll(); //calls function 
    player1_dice2 = DiceRoll();

    cout << p1 << " rolled a " << player1_dice1 << " and a " << player1_dice2 << "." << endl;

    sum_p1 += sumDiceRolls(player1_dice1, player1_dice2); //adds rolled dice 

    cout << p1 << "'s total score is: " << sum_p1 << endl;

    if(checkDouble(player1_dice1, player1_dice2)){ //checks double
        cout << p1 << " rolling dice..." << endl;

        extra_dice1 = DiceRoll(); 
        extra_dice2 = DiceRoll();

        cout << p1 << " rolled a " << extra_dice1 << " and a " << extra_dice2 << "." << endl;
        extra_sum = sumDiceRolls(extra_dice1, extra_dice2); //keeps extra sum

        if (checkDouble(extra_dice1, extra_dice2)){
            cout << p1 << " rolled doubles again! Lose Points!." << endl;
            sum_p1 -= extra_sum; //subtracts extra sum from total
            cout << p1 << "'s total score is: " << sum_p1 << endl;
        }
        else {
            sum_p1 += extra_sum; //adds extra sum to total
            cout << p1 << "'s total score is: " << sum_p1 << endl;
        }
    }
    if (sum_p1 >= MAX){ //checks if player won
        cout << p1 << " wins the game!" << endl;
        winner = true;
        break;
    }
    cout << endl;
    cout << "------------------------" << endl;
    
    // end of player one code 

    //player 2 turn
    cout << "\n" << p2 << "'s turn. Rolling the dice..." << endl;

    player2_dice1 = DiceRoll(); // dice function 
    player2_dice2 = DiceRoll();

    cout << p2 << " rolled a " << player2_dice1 << " and a " << player2_dice2 << "." << endl;

    sum_p2 += sumDiceRolls(player2_dice1, player2_dice2);

    cout << p2 << "'s total score is: " << sum_p2 << endl;

    if(checkDouble(player2_dice1, player2_dice2)){ //doubles function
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
    if (sum_p2 >= MAX){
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
