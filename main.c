#include <raylib.h>
#include<stdio.h>
#include "map.h"
#include"general.h"
#include "snake.h"
#include "move.h"
#include "effect.h"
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
            if(HitWall(width,height,&snake)){
                break;
                 // Game Over
            }
            else {
                int food = HitFood(displaymap,&snake);
                int booster = HitBooster(displaymap,&snake);
                if(HitSelf(&snake,snakemap,food)){
                    break;
                    // Game Over
                }
                else if(HitObstale(displaymap,&snake)){
                    break;
                    // Game Over
                }
                else {
                    MoveSnake(&snake,food);

                    if(food){
                        GenerateFood(width,height,displaymap);
                        RemoveFOOD(&snake,displaymap);
                    }else if(booster){
                        //booster效果還沒寫
                    }

                    SyncSnakeMap(width,height,snakemap,&snake);
                    SyncMap(width,height,snakemap,displaymap);
                }
            }
            moveTimer -= moveInterval;
        }


        BeginDrawing();
            ClearBackground(RAYWHITE);
            
            BeginMode2D(camera);
                
                DrawBackground(width, height, cellsize);
                DrawSnake(width, height, snakemap, &snake,cellsize,snakesize);
                DrawBoosterandObstaleandFood(width,height,displaymap,cellsize,snakesize);

            EndMode2D();
        EndDrawing();
    }
    
    
    CloseWindow();

    return 0;
}