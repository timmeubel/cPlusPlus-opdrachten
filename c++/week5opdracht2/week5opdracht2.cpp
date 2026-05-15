
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void rollDice(int& score, int& previousRoll) {
    int roll = rand() % 6 + 1;
    cout << "Rolled: " << roll << endl;
    if (roll == previousRoll) {
        score += roll * 2;
        cout << "Same as previous roll! Score doubled to: " << score << endl;
    }
    else {
        score += roll;
        cout << "New score: " << score << endl;
    }
    previousRoll = roll;
}

bool checkWinner(int score) {
    return score >= 50;
}

int main() {
    srand(static_cast<unsigned int>(time(0)));

    int player1Score = 0, player2Score = 0;
    int player1PreviousRoll = 0, player2PreviousRoll = 0;

    while (true) {
        cout << "Player 1's turn:" << endl;
        rollDice(player1Score, player1PreviousRoll);
        if (checkWinner(player1Score)) {
            cout << "Player 1 wins with a score of " << player1Score << "!" << endl;
            break;
        }

        cout << "Player 2's turn:" << endl;
        rollDice(player2Score, player2PreviousRoll);
        if (checkWinner(player2Score)) {
            cout << "Player 2 wins with a score of " << player2Score << "!" << endl;
            break;
        }
    }

    return 0;