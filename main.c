#include <raylib.h>
#include<stdio.h>
#include "map.h"
#include"general.h"
#include "snake.h"
#include "move.h"
#include <stdlib.h>
#include <time.h>
int main(){
    int width, height;
    Camera2D camera=PutCameraCenter();
    GetMapSize(&width, &height);    
     
    InitWindow(1000, 1000, "snake game");
    
    SetTargetFPS(60);
    srand(time(NULL));//拿現在的時間當seed
    int x=0;
    int y=0;
    int cellsize=40;
    int snakesize=25;
    
    int **snakemap = CreateZeroArray(width,height);
    int **displaymap = CreateZeroArray(width,height);

    Snake snake;
    snake.length = 3;
    GenerateSnake(width, height, snakemap, &snake);
    SyncMap(width,height,snakemap,displaymap);
    GenerateBooster(width,height,displaymap);
    GenerateObstale(width,height,displaymap);
    GenerateFood(width,height,displaymap);
    float moveTimer = 0;
    float moveInterval = 0.2;
    while (!WindowShouldClose()){  
        
        float deltaTime = GetFrameTime();

        moveTimer += deltaTime;

        // 接收方向
        InputDirection(&snake);

        // 到達移動時間
        if(moveTimer >= moveInterval) {

            MoveSnake(&snake);
            SyncSnakeMap(width, height, snakemap, &snake);
            moveTimer -= moveInterval;
        }

        if (IsKeyDown(KEY_RIGHT)||IsKeyDown(KEY_D))
            x += 5;

        else if (IsKeyDown(KEY_LEFT)||IsKeyDown(KEY_A))
            x -= 5;

        else if (IsKeyDown(KEY_UP)||IsKeyDown(KEY_W))
            y -= 5;

        else if (IsKeyDown(KEY_DOWN)||IsKeyDown(KEY_S))
            y += 5;

        BeginDrawing();
            ClearBackground(RAYWHITE);
            
            BeginMode2D(camera);
                
                DrawBackground(width, height, cellsize);
                DrawSnake(width, height, snakemap, &snake,cellsize,snakesize);
                DrawBoosterandObstaleandFood(width,height,displaymap,cellsize,snakesize);
                DrawRectangleCenter(x, y, snakesize,snakesize, GREEN);//snake

                DrawText("test", 10, 10, 20, BLACK);
            EndMode2D();
        EndDrawing();
    }
    
    
    CloseWindow();

    return 0;
}