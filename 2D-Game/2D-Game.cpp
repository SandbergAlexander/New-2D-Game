 
#include <iostream>
#include "raylib.h"
#include <string>
 
class player
{
public:
    int speed=250;
    int gravit = 100;

};

class GUI
{
public:
    void TextBox(const char* name) 
    {
        DrawText(name, 700, 550, 30, BLACK);
    }
};

class GamePlay
{
public:
    void platfom(const char* img )
    {

    }
};
int main()
{
   InitWindow(800, 600, "Game");
   SetTargetFPS(60);
   
   player * Player = new player;
   GUI* GUIobj = new GUI;
 
   while (!WindowShouldClose())
    {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        GUIobj->TextBox("hej");
        DrawText("Hejö!", 300, 250, 30, BLACK);
        EndDrawing();
    }
 
    CloseWindow();
    delete Player, GUIobj;
    return 0;
}