#include <raylib.h>
#include<stdio.h>
#include "map.h"
#include"general.h"
#include "snake.h"
#include "move.h"
#include "effect.h"
#include "collision.h"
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
    
    int **map = CreateZeroArray(width,height);

    Snake snake;
    snake.length = 3;
    GenerateSnake(width, height, map, &snake);
    GenerateBooster(width,height,map);
    GenerateObstale(width,height,map);
    GenerateFood(width,height,map);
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
                int food = HitFood(map,&snake);
                int booster = HitBooster(map,&snake);
                if(HitSelf(&snake,map,food)){
                    break;
                    // Game Over
                }
                else if(HitObstale(map,&snake)){
                    break;
                    // Game Over
                }
                else {
                    MoveSnake(&snake,food);

                    if(food){
                        RemoveFOOD(&snake,map);
                    }

                    SyncSnakeMap(width,height,map,&snake);

                    if(food){
                        GenerateFood(width,height,map);
                    }
                }
            }
            moveTimer -= moveInterval;
        }


        BeginDrawing();
            ClearBackground(RAYWHITE);
            
            BeginMode2D(camera);
                
                DrawBackground(width, height, cellsize);
                DrawSnake(width, height, map, &snake,cellsize,snakesize);
                DrawBoosterandObstaleandFood(width,height,map,cellsize,snakesize);

            EndMode2D();
        EndDrawing();
    }
    
    
    CloseWindow();

    return 0;
}