#include <raylib.h>
#include<stdio.h>
void GetMapSize(int *width, int *height)
{
    printf("Enter map width: ");
    scanf("%d", width);

    printf("Enter map height: ");
    scanf("%d", height);
}
int main(){
    int width, height;
    
    GetMapSize(&width, &height);    
     
    InitWindow(800, 600, "snake game");
    
    SetTargetFPS(60);

    int x=0;
    int y=0;
    
    while (!WindowShouldClose())
    {  
        if (IsKeyDown(KEY_RIGHT)||IsKeyDown(KEY_D))
            x += 5;

        if (IsKeyDown(KEY_LEFT)||IsKeyDown(KEY_A))
            x -= 5;

        if (IsKeyDown(KEY_UP)||IsKeyDown(KEY_W))
            y -= 5;

        if (IsKeyDown(KEY_DOWN)||IsKeyDown(KEY_S))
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