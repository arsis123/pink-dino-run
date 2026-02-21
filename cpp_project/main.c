#include <stdio.h>
#include <conio.h>
#include <windows.h>

#define WIDTH 40

int dinoY = 0;
int obstacleX = WIDTH;
int gameOver = 0;
int score = 0;

void draw() {
    system("cls");

    // Sky
    for(int i = 0; i < WIDTH; i++) printf(" ");
    printf("\n");

    // Dino line
    for(int i = 0; i < WIDTH; i++) {
        if(i == 5 && dinoY == 1)
            printf("D");
        else
            printf(" ");
    }
    printf("\n");

    // Ground line
    for(int i = 0; i < WIDTH; i++) {
        if(i == 5 && dinoY == 0)
            printf("D");
        else if(i == obstacleX)
            printf("|");
        else
            printf("_");
    }

    printf("\nScore: %d\n", score);
}

void update() {
    obstacleX--;

    if(obstacleX < 0)
        obstacleX = WIDTH;

    if(obstacleX == 5 && dinoY == 0)
        gameOver = 1;

    score++;
}

void jump() {
    dinoY = 1;
    draw();
    Sleep(200);
    dinoY = 0;
}

int main() {
    while(!gameOver) {
        if(_kbhit()) {
            char ch = _getch();
            if(ch == ' ')
                jump();
        }

        update();
        draw();
        Sleep(100);
    }

    printf("Game Over!\n");
    return 0;
}