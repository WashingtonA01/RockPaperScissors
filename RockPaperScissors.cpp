// RockPaperScissors.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
#include <random>

using namespace std;

string getComputerChoice() {
    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<> dis(0, 2);
    string choices[] = { "rock", "paper", "scissors" };
    return choices[dis(gen)];
}

string determineWinner(string user, string computer) {
    cout << "Computer chose: " << computer << endl;

    if (user == computer) {
        cout << "It's a tie! Play again.\n";
        return "draw";
    }
    else if ((user == "rock" && computer == "scissors") ||
        (user == "scissors" && computer == "paper") ||
        (user == "paper" && computer == "rock")) {
        cout << "You win!\n";
        return "user";
    }
    else {
        cout << "Computer wins!\n";
        return "computer";
    }
}

int main() {
    string userChoice, computerChoice;
    char playAgain;
    int userScore = 0, computerScore = 0, drawCount = 0;

    do {
        bool gameFinished = false;

        while (!gameFinished) {
            computerChoice = getComputerChoice();

            cout << "Enter rock, paper, or scissors: ";
            cin >> userChoice;

            while (userChoice != "rock" && userChoice != "paper" && userChoice != "scissors") {
                cout << "Invalid input. Please enter rock, paper, or scissors: ";
                cin >> userChoice;
            }

            string result = determineWinner(userChoice, computerChoice);

            if (result == "user") userScore++;
            else if (result == "computer") computerScore++;
            else drawCount++;

            cout << "Score — You: " << userScore << " | Computer: " << computerScore << " | Draws: " << drawCount << "\n";

            gameFinished = (result != "draw");
        }

        cout << "Do you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nFinal Results:\n";
    cout << "You won " << userScore << " times.\n";
    cout << "Computer won " << computerScore << " times.\n";
    cout << "Draws: " << drawCount << "\n";

    if (userScore > computerScore)
        cout << "You are the overall winner!\n";
    else if (computerScore > userScore)
        cout << "Computer is the overall winner!\n";
    else
        cout << "The tournament ended in a draw!\n";

    cout << "Thanks for playing!\n";
    return 0;
}