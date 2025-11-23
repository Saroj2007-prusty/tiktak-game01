#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

char board[3][3];
const char PLAYER1 = 'X';
const char PLAYER2 = 'O';

void resetBoard();
void printBoard();
int checkFreeSpaces();
void playerMove(char player);
void computerMove();
char checkWinner();
void printWinner(char);

int main() {
    char winner = ' ';
    char response;

    do {
        winner = ' ';
        response = ' ';
        resetBoard();

        while(winner == ' ' && checkFreeSpaces() != 0) {
            printBoard();

            playerMove(PLAYER1);
            winner = checkWinner();
            if(winner != ' ' || checkFreeSpaces() == 0) {
                break;
            }

            playerMove(PLAYER2);
            winner = checkWinner();
            if(winner != ' ' || checkFreeSpaces() == 0) {
                break;
            }
        }

        printBoard();
        printWinner(winner);

        printf("\nWould you like to play again? (Y/N): ");
        scanf(" %c", &response);
        response = toupper(response);
    } while(response == 'Y');

    printf("Thanks for playing!\n");

    return 0;
}

void resetBoard() {
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

void printBoard() {
    printf("\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c  \n", board[0][0], board[0][1], board[0][2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c  \n", board[1][0], board[1][1], board[1][2]);
    printf("_____|_____|_____\n");
    printf("     |     |     \n");
    printf("  %c  |  %c  |  %c  \n", board[2][0], board[2][1], board[2][2]);
    printf("     |     |     \n");
    printf("\n");
}

int checkFreeSpaces() {
    int freeSpaces = 9;

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            if(board[i][j] != ' ') {
                freeSpaces--;
            }
        }
    }
    return freeSpaces;
}

void playerMove(char player) {
    int row, col;

    do {
        printf("Player %c's turn\n", player);
        printf("Enter row #(1-3): ");
        scanf("%d", &row);
        row--;
        printf("Enter column #(1-3): ");
        scanf("%d", &col);
        col--;

        if(row < 0 || row > 2 || col < 0 || col > 2) {
            printf("Invalid input! Please enter numbers between 1 and 3.\n");
        }
        else if(board[row][col] != ' ') {
            printf("Invalid move! That spot is already taken.\n");
        }
        else {
            board[row][col] = player;
            break;
        }
    } while(1);
}

char checkWinner() {
    // Check rows
    for(int i = 0; i < 3; i++) {
        if(board[i][0] == board[i][1] && board[i][0] == board[i][2] && board[i][0] != ' ') {
            return board[i][0];
        }
    }
    
    // Check columns
    for(int i = 0; i < 3; i++) {
        if(board[0][i] == board[1][i] && board[0][i] == board[2][i] && board[0][i] != ' ') {
            return board[0][i];
        }
    }
    
    // Check diagonals
    if(board[0][0] == board[1][1] && board[0][0] == board[2][2] && board[0][0] != ' ') {
        return board[0][0];
    }
    if(board[0][2] == board[1][1] && board[0][2] == board[2][0] && board[0][2] != ' ') {
        return board[0][2];
    }

    return ' ';
}

void printWinner(char winner) {
    if(winner == PLAYER1) {
        printf("PLAYER 1 (X) WINS!\n");
    }
    else if(winner == PLAYER2) {
        printf("PLAYER 2 (O) WINS!\n");
    }
    else {
        printf("IT'S A TIE!\n");
    }
}