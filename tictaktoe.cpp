#include <iostream>
#include <vector>

// Function to print the game board
void printBoard(const std::vector<char>& board) {
    std::cout << "\n";
    std::cout << " " << board[0] << " | " << board[1] << " | " << board[2] << " \n";
    std::cout << "---|---|---\n";
    std::cout << " " << board[3] << " | " << board[4] << " | " << board[5] << " \n";
    std::cout << "---|---|---\n";
    std::cout << " " << board[6] << " | " << board[7] << " | " << board[8] << " \n";
    std::cout << "\n";
}

// Function to check for a winner
bool checkWinner(const std::vector<char>& board, char player) {
    // Check rows
    for (int i = 0; i < 9; i += 3) {
        if (board[i] == player && board[i+1] == player && board[i+2] == player) {
            return true;
        }
    }
    // Check columns
    for (int i = 0; i < 3; ++i) {
        if (board[i] == player && board[i+3] == player && board[i+6] == player) {
            return true;
        }
    }
    // Check diagonals
    if ((board[0] == player && board[4] == player && board[8] == player) ||
        (board[2] == player && board[4] == player && board[6] == player)) {
        return true;
    }
    return false;
}

// Function to check for a draw
bool checkDraw(const std::vector<char>& board) {
    for (char c : board) {
        if (c != 'X' && c != 'O') {
            return false;
        }
    }
    return true;
}

// Function to play a single game
void playGame() {
    std::vector<char> board = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char currentPlayer = 'X';
    int move;
    bool gameOver = false;

    while (!gameOver) {
        printBoard(board);
        std::cout << "Player " << currentPlayer << ", enter your move (1-9): ";
        std::cin >> move;
        std::cout << "\n";

        if (move >= 1 && move <= 9 && board[move - 1] != 'X' && board[move - 1] != 'O') {
            board[move - 1] = currentPlayer;

            if (checkWinner(board, currentPlayer)) {
                printBoard(board);
                std::cout << "Player " << currentPlayer << " wins! 🎉\n";
                gameOver = true;
            } else if (checkDraw(board)) {
                printBoard(board);
                std::cout << "It's a draw! 🤝\n";
                gameOver = true;
            } else {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        } else {
            std::cout << "Invalid move. Please try again.\n";
        }
    }
}

int main() {
    char playAgain;
    do {
        playGame();
        std::cout << "Do you want to play again? (y/n): ";
        std::cin >> playAgain;
    } while (playAgain == 'y' || playAgain == 'Y');

    std::cout << "Thanks for playing! 😊\n";
    return 0;
}