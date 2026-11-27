#include <stdio.h>

char b[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

void show() {
    printf("\n");
    for (int i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", b[i][0], b[i][1], b[i][2]);
        if (i < 2) printf("---|---|---\n");
    }
    printf("\n");
}

int win() {
    for (int i = 0; i < 3; i++) {
        if (b[i][0] == b[i][1] && b[i][1] == b[i][2]) return 1;
        if (b[0][i] == b[1][i] && b[1][i] == b[2][i]) return 1;
    }
    if (b[0][0] == b[1][1] && b[1][1] == b[2][2]) return 1;
    if (b[0][2] == b[1][1] && b[1][1] == b[2][0]) return 1;
    return 0;
}

int main() {
    int ch, r, c, turns = 0;
    char p = 'X';

    while (turns < 9) {
        show();
        printf("Player %c, enter (1-9): ", p);
        scanf("%d", &ch);

        if (ch == 1) { r = 0; c = 0; }
        else if (ch == 2) { r = 0; c = 1; }
        else if (ch == 3) { r = 0; c = 2; }
        else if (ch == 4) { r = 1; c = 0; }
        else if (ch == 5) { r = 1; c = 1; }
        else if (ch == 6) { r = 1; c = 2; }
        else if (ch == 7) { r = 2; c = 0; }
        else if (ch == 8) { r = 2; c = 1; }
        else if (ch == 9) { r = 2; c = 2; }
        else {
            printf("Wrong input!\n");
            continue;
        }

        if (b[r][c] == 'X' || b[r][c] == 'O') {
            printf("Already filled!\n");
        } else {
            b[r][c] = p;
            turns++;

            if (win() == 1) {
                show();
                printf("Player %c wins!\n", p);
                return 0;
            }

            if (p == 'X') p = 'O';
            else p = 'X';
        }
    }

    show();
    printf("Draw!\n");
    return 0;
}