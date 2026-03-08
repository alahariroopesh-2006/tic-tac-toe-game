#include <stdio.h>

// 3x3 game board
char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

// Function to print the board
void printBoard() {
    int i, j;
    printf("\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf(" %c ", board[i][j]);
            if(j < 2) printf("|");
        }
        printf("\n");
        if(i < 2) printf("---|---|---\n");
    }
}

// Function to check win condition
int checkWin() {
    int i;

    // Check rows
    for(i = 0; i < 3; i++) {
        if(board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return 1;
    }

    // Check columns
    for(i = 0; i < 3; i++) {
        if(board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return 1;
    }

    // Check diagonals
    if(board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return 1;

    if(board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return 1;

    return 0; // No one wins
}

int main() {
    int choice;
    int player = 1;
    int row, col;
    int moves = 0;

    printf("=== Tic-Tac-Toe Game ===\n");

    while(moves < 9) {
        printBoard();

        printf("\nPlayer %d, enter position (1-9): ", player);
        scanf("%d", &choice);

        // Check valid input range
        if(choice < 1 || choice > 9) {
            printf("? Invalid input! Enter number between 1 and 9.\n");
            continue;
        }

        row = (choice - 1) / 3;
        col = (choice - 1) % 3;

        // Check if cell is already filled
        if(board[row][col] == 'X' || board[row][col] == 'O') {
            printf("? Position already taken! Try again.\n");
            continue;
        }

        // Place X or O
        if(player == 1)
            board[row][col] = 'X';
        else
            board[row][col] = 'O';

        moves++;

        // Check win after move
        if(checkWin()) {
            printBoard();
            printf("\n? Player %d wins!\n", player);
            return 0;
        }

        // Switch player
        player = (player == 1) ? 2 : 1;
    }

    // If no one wins
    printBoard();
    printf("\n?? It's a draw!\n");

    return 0;
}

