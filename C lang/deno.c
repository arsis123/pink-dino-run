#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdbool.h>

// Configuration
#define GROUND_Y 18
#define DINO_X 10
#define GRAVITY 0.6f
#define JUMP_FORCE -3.8f

// Colors
#define PK_BRIGHT 13
#define PK_SOFT   5
#define PK_WHITE  15

typedef struct {
    float y, velocity;
    bool jumping;
    int score;
} Game;

void setPos(int x, int y) {
    COORD c = {(short)x, (short)y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), c);
}

void useColor(int color) {
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

void init() {
    system("mode con: lines=25 cols=80");
    system("title PINK DINO RUN");
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO ci = {1, FALSE};
    SetConsoleCursorInfo(h, &ci);
}

void drawUI(int score) {
    useColor(PK_BRIGHT);
    setPos(32, 2);
    printf("--- PINK DINO ---");
    setPos(35, 3);
    useColor(PK_WHITE);
    printf("Score: %d", score);
}

void drawDino(int y, bool leg) {
    useColor(PK_BRIGHT);
    setPos(DINO_X, y - 2); printf("  _,,_ ");
    setPos(DINO_X, y - 1); printf(" ( ^_^) "); // Cute Pink Dino face
    setPos(DINO_X, y);
    if (leg) printf("  / |  "); else printf("  | \\  ");
}

void drawObstacle(int x) {
    useColor(PK_SOFT);
    setPos(x, GROUND_Y);     printf("<(o)>");
    setPos(x, GROUND_Y - 1); printf("  |  ");
}

int main() {
    init();
    Game game = {GROUND_Y, 0, false, 0};
    int obsX = 70, speed = 40, frame = 0;

    while (true) {
        // 1. INPUT
        if (_kbhit()) {
            char k = _getch();
            if (k == ' ' && !game.jumping) {
                game.velocity = JUMP_FORCE;
                game.jumping = true;
            } else if (k == 'x') break;
        }

        // 2. PHYSICS
        if (game.jumping) {
            game.y += game.velocity;
            game.velocity += GRAVITY;
            if (game.y >= GROUND_Y) {
                game.y = GROUND_Y;
                game.jumping = false;
            }
        }

        obsX -= 2;
        if (obsX < 2) {
            obsX = 74;
            game.score++;
            if (speed > 10) speed--;
        }

        // 3. COLLISION
        if (obsX <= DINO_X + 5 && obsX >= DINO_X && game.y > GROUND_Y - 1) {
            useColor(PK_BRIGHT);
            setPos(30, 10);
            printf("**********************");
            setPos(30, 11);
            printf("* PINK GAME OVER   *");
            setPos(30, 12);
            printf("**********************");
            _getch();
            return 0;
        }

        // 4. DRAW
        // Clear columns efficiently
        for (int i = 0; i < 4; i++) {
            setPos(DINO_X, GROUND_Y - i); printf("        ");
        }
        setPos(obsX + 2, GROUND_Y);     printf("     ");
        setPos(obsX + 2, GROUND_Y - 1); printf("     ");

        drawUI(game.score);
        drawDino((int)game.y, (frame / 4) % 2);
        drawObstacle(obsX);

        // Pink Ground
        useColor(PK_SOFT);
        setPos(0, GROUND_Y + 1);
        for (int i = 0; i < 79; i++) printf("~");

        frame++;
        Sleep(speed);
    }
    return 0;
}
