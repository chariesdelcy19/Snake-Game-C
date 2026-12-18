#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define WIDTH 20
#define HEIGHT 10

int main() {
    int x = WIDTH / 2;
    int y = HEIGHT / 2;
    int i,j;
    int foodX, foodY;
    int score = 0;
    char move;

    srand(time(NULL));

    foodX = rand() % WIDTH;
    foodY = rand() % HEIGHT;

    printf("===== SNAKE GAME =====\n");
    printf("Use W A S D to move.\n");
    printf("Collect food (*) and avoid the walls!\n");

    while (1) {
        printf("\nScore: %d\n", score);

        for ( i = 0; i < HEIGHT; i++) {
            for ( j = 0; j < WIDTH; j++) {
                if (i == y && j == x)
                    printf("O");
                else if (i == foodY && j == foodX)
                    printf("*");
                else if (i == 0 || i == HEIGHT - 1 ||
                         j == 0 || j == WIDTH - 1)
                    printf("#");
                else
                    printf(" ");
            }
            printf("\n");
        }

        printf("Enter move (W/A/S/D) or Q to quit: ");
        scanf(" %c", &move);

        if (move == 'q' || move == 'Q')
            break;

        if (move == 'w' || move == 'W') y--;
        else if (move == 's' || move == 'S') y++;
        else if (move == 'a' || move == 'A') x--;
        else if (move == 'd' || move == 'D') x++;

        if (x <= 0 || x >= WIDTH - 1 ||
            y <= 0 || y >= HEIGHT - 1) {
            printf("Game Over! Final Score: %d\n", score);
            break;
        }

        if (x == foodX && y == foodY) {
            score += 10;
            foodX = 1 + rand() % (WIDTH - 2);
            foodY = 1 + rand() % (HEIGHT - 2);
        }
    }

    printf("Thanks for playing!\n");
    return 0;
}
