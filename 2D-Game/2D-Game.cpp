 
#include <iostream>
#include "raylib.h"
class player
{
public:
	player();
	~player();
    int speed=250;
    int gravit = 100;


};

player::player()
{
}

player::~player()
{
}

int main()
{
    InitWindow(800, 600, "Game");

    SetTargetFPS(60);

    while (!WindowShouldClose())
    {
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawText("Hejö!", 300, 250, 30, BLACK);

        EndDrawing();
    }

    CloseWindow();

    return 0;
}