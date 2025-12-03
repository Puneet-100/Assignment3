#include <stdio.h>
char board[3][3];   // global board

void resetBoard() {
    int i, j;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            board[i][j] = ' ';
}

void printBoard() {
    printf("\n");
    printf(" %c | %c | %c \n", board[0][0], board[0][1], board[0][2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n\n", board[2][0], board[2][1], board[2][2]);
}

int checkWinner() {
    // Rows
    for (int i = 0; i < 3; i++){
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2]){
            return board[i][0];
        }
	}
    // Columns
    for (int i = 0; i < 3; i++){
        if (board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i]){
            return board[0][i];
        }
	}
    // Diagonals
    if (board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2]){
        return board[0][0];
    }

    if (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0]){
        return board[0][2];
	}
    return 0; // no winner yet
}

int isBoardFull() {
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 3; j++){
            if (board[i][j] == ' '){
                return 0;
            }
    	}
	}
    return 1;
}

int main() {
    int row, col;
    char player = 'X';
    int winner = 0;

    resetBoard();

    while (1) {
        printBoard();

        printf("Player %c, enter row and column (1-3 1-3): ", player);
        scanf("%d %d", &row, &col);

        row--; col--;  // convert to 0-index

        if (row < 0 || row > 2 || col < 0 || col > 2) {
            printf("Invalid move! Try again.\n");
            continue;
        }

        if (board[row][col] != ' ') {
            printf("Cell already taken! Try again.\n");
            continue;
        }

        board[row][col] = player;

        winner = checkWinner();
        if (winner == 'X' || winner == 'O') {
            printBoard();
            printf("Player %c wins!\n", winner);
            break;
        }

        if (isBoardFull()) {
            printBoard();
            printf("It's a draw!\n");
            break;
        }

        player = (player == 'X') ? 'O' : 'X';  // switch turns
    }

    return 0;
}
