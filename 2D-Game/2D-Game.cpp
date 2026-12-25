 #include <iostream>
#include "raylib.h"
 
 
class player
{
public:
   
    int gravit = 100;
    int frameWidth = 32;
    int frameHeight = 32;
    int currentFrame = 0;
    int frameCount = 4;

    float frameTimer = 0;
    float frameSpeed = 0.15;
    Vector2 position = { 400, 300 };
    float speed = 200;
   
    void Input(){
    float ft = GetFrameTime();
    if (IsKeyDown(KEY_RIGHT)) position.x += speed * ft;
    if (IsKeyDown(KEY_LEFT))  position.x -= speed * ft;
    if (IsKeyDown(KEY_UP))    position.y -= speed * ft;
    if (IsKeyDown(KEY_DOWN))  position.y += speed * ft;
    frameTimer += ft;
    }
};

class GUI
{
public:
    void TextBox(const char* name) 
    {  
        DrawRectangle(700, 550, 700, 650, BLACK);
        DrawText(name, 750, 550, 30, RED);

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
   
   player Player;
   GUI GUIobj;  
   InitAudioDevice(); 

   Sound obj = LoadSound("a.ogg");
   Texture2D player = LoadTexture("1.png");
   PlaySound(obj);

   SetSoundVolume(obj,1);
  
   while (!WindowShouldClose())
    {
        

        BeginDrawing();
        DrawTexture(player,10,10,RAYWHITE);
        DrawRectangle(100, 400, 400, 150, RED);

    //    ClearBackground(BLACK);
        GUIobj.TextBox("hej");
      
        DrawText("Hejö!", 300, 250, 30, BLACK);
        EndDrawing();
    }
 
    CloseWindow();
 
    return 0;
}