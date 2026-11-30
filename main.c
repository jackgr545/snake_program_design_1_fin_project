#include <raylib.h>
#include<stdio.h>
int main(){
     
    InitWindow(800, 600, "snake game");

    
    SetTargetFPS(60);

    int x=0;
    int y=0;
    
    while (!WindowShouldClose())
    {  
        if (IsKeyDown(KEY_RIGHT))
            x += 5;

        if (IsKeyDown(KEY_LEFT))
            x -= 5;

        if (IsKeyDown(KEY_UP))
            y -= 5;

        if (IsKeyDown(KEY_DOWN))
            y += 5;

        
        BeginDrawing();

        ClearBackground(RAYWHITE);

        DrawRectangle(x, y, 50, 50, GREEN);

        DrawText("test", 10, 10, 20, BLACK);

        EndDrawing();
    }

    
    CloseWindow();

    return 0;
}