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
    int gamestate=1;//0=stop,1=run
    int score=0;//score >=5 win
    int life=1;
    int width, height;
    Camera2D camera=PutCameraCenter();
    GetMapSize(&width, &height);    
     
    InitWindow(1000, 1000, "snake game");
    
    SetTargetFPS(60);
    srand(time(NULL));//拿現在的時間當seed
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
    float timeleft=0.0;
    while (!WindowShouldClose()){  
        
    float deltaTime = GetFrameTime();
    if(gamestate==1){
        if(timeleft > 0){
            timeleft -= GetFrameTime();
            if(timeleft <= 0){
                timeleft=0;
                moveInterval = 0.2;
            }
        }
                        
        moveTimer += deltaTime;

        // 接收方向
        InputDirection(&snake);
        
        // 到達移動時間
        if(moveTimer >= moveInterval) {
            if(HitWall(width,height,&snake)){
                gamestate=0;
                 // Game Over
            }
            else {
                int food = HitFood(map,&snake);
                int booster = HitBooster(map,&snake);
                if(HitSelf(&snake,map,food)){
                    gamestate=0;
                    // Game Over
                }
                else if(HitObstale(map,&snake)){
                    gamestate=0;
                    // Game Over
                }
                else {
                    MoveSnake(&snake,food);

                    if(food){
                        RemoveFood(&snake,map);
                    }
                    if(booster){
                        RemoveBooster(&snake,map);
                       
                        int type=rand()%3;//0=speed,1=reduce,2=extra life
                        if(type==0){
                            SpeedBooster(&moveInterval,&timeleft); 
                        }else if (type==1){
                            ReduceBooster(&snake);
                        }else{
                            LifeBooster(&life);
                        }
                    }

                    SyncSnakeMap(width,height,map,&snake);

                    if(food){
                        GenerateFood(width,height,map);
                    }
                    if(booster){
                        GenerateBooster(width,height,map);
                    }
                }
            }
            moveTimer -= moveInterval;
        }
    }

        BeginDrawing();
            ClearBackground(RAYWHITE);
            
            BeginMode2D(camera);
                
                DrawBackground(width, height, cellsize);
                DrawSnake(width, height, map, &snake,cellsize,snakesize);
                DrawBoosterandObstaleandFood(width,height,map,cellsize,snakesize);

            EndMode2D();
            if (gamestate==0) {
                //ai {
                DrawRectangle(0, 0, 1000, 1000, (Color){0, 0, 0, 150});

                const char *message = "GAME OVER";
                int textWidth = MeasureText(message, 60);

                DrawText(
                    message,
                    (1000 - textWidth) / 2,
                    420,
                    60,
                    RED
                );

                const char *hint = "Press ESC to exit";
                int hintWidth = MeasureText(hint, 25);

                DrawText(
                    hint,
                    (1000 - hintWidth) / 2,
                    500,
                    25,
                    RAYWHITE
                );
            }
                //}
        EndDrawing();
    }
    
    
    CloseWindow();
    for(int i = 0; i < width; i++){
        free(map[i]);
    }
    free(map);
    return 0;
}