#include <raylib.h>
#include<stdio.h>
#include "map.h"
#include"general.h"
int main(){
    int width, height;
    Camera2D camera=PutCameraCenter();
    GetMapSize(&width, &height);    
     
    InitWindow(1000, 1000, "snake game");
    
    SetTargetFPS(60);

    int x=0;
    int y=0;
    
    while (!WindowShouldClose()){  

        

        if (IsKeyDown(KEY_RIGHT)||IsKeyDown(KEY_D))
            x += 5;

        else if (IsKeyDown(KEY_LEFT)||IsKeyDown(KEY_A))
            x -= 5;

        else if (IsKeyDown(KEY_UP)||IsKeyDown(KEY_W))
            y -= 5;

        else if (IsKeyDown(KEY_DOWN)||IsKeyDown(KEY_S))
            y += 5;

        
        BeginDrawing();
            BeginMode2D(camera);
                ClearBackground(RAYWHITE);
                DrawRectangleCenter(x, y, 40,40, BLUE);//cell
                DrawRectangleCenter(x, y, 25,25, GREEN);//snake

                DrawText("test", 10, 10, 20, BLACK);
            EndMode2D();
        EndDrawing();
    }
    
    
    CloseWindow();

    return 0;
}