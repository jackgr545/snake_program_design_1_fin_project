/*
    map
    0=空地
    1=蛇頭
    2=蛇尾
    3=蛇身
    4=食物
    5=障礙物
    6=booster
*/
#include "snake.h"
#include<stdlib.h>
#include "color.h"
#include "raylib.h"
#include "general.h"
void GenerateSnake(int width,int height,int** map,Snake *snake ){
    
    snake->direction=rand()%4;//先決定方向
    snake->nex_direction=snake->direction;
    //再放蛇頭
    if(snake->direction == 0){
        //朝上

        //rand 頭
        snake->head.x = rand() % width;
        snake->head.y = rand() % (height - snake->length + 1)+ snake->length - 1;
        //存進陣列
        map[snake->head.x][snake->head.y]=1;
        map[snake->head.x][snake->head.y-1]=2;
        map[snake->head.x][snake->head.y-2]=3;
        //存進segment
        snake->segments[0]=snake->head;
        snake->segments[1]=(Position){snake->head.x,snake->head.y-1};
        snake->segments[2]=(Position){snake->head.x,snake->head.y-2};
    }else if(snake->direction == 1){
        //朝下

        //rand 頭
        snake->head.x = rand() % width;
        snake->head.y = rand() % (height - snake->length + 1);
        //存進陣列
        map[snake->head.x][snake->head.y]=1;
        map[snake->head.x][snake->head.y+1]=2;
        map[snake->head.x][snake->head.y+2]=3;
       //存進segment
        snake->segments[0]=snake->head;
        snake->segments[1]=(Position){snake->head.x,snake->head.y+1};
        snake->segments[2]=(Position){snake->head.x,snake->head.y+2};
    }else if(snake->direction==2){
        //朝左

        //rand 頭
        snake->head.x=rand()%(width-snake->length+1)+snake->length-1;
        snake->head.y=rand()%height;
        //存進陣列
        map[snake->head.x][snake->head.y]=1;
        map[snake->head.x+1][snake->head.y]=2;
        map[snake->head.x+2][snake->head.y]=3;
        //存進segment
        snake->segments[0]=snake->head;
        snake->segments[1]=(Position){snake->head.x+1,snake->head.y};
        snake->segments[2]=(Position){snake->head.x+2,snake->head.y};
    }else{
        //朝右

        //rand 頭
        snake->head.x=rand()%(width-snake->length+1);
        snake->head.y=rand()%height;
        //存進陣列
        map[snake->head.x][snake->head.y]=1;
        map[snake->head.x-1][snake->head.y]=2;
        map[snake->head.x-2][snake->head.y]=3;
        //存進segment
        snake->segments[0]=snake->head;
        snake->segments[1]=(Position){snake->head.x-1,snake->head.y};
        snake->segments[2]=(Position){snake->head.x-2,snake->head.y};
    }
}


void DrawSnake(int width, int height, int **map, Snake *snake,int cellsize,int snakesize) {

    //int cellsize = 40;
    //int snakesize= 25;
    Vector2 coord=ArrayDecoder(width,height,cellsize);
    for(int x = 0; x < width; x++) {
        for(int y = 0; y < height; y++) {

            int drawX = coord.x+x * cellsize+(cellsize-snakesize)/2;
            int drawY = coord.y+y * cellsize+(cellsize-snakesize)/2;
            if(map[x][y]==1){
                //頭
                DrawRectangle(drawX, drawY,snakesize, snakesize,SNAKE_HEAD);
            }else if(map[x][y]==2){
                //尾
                DrawRectangle(drawX, drawY,snakesize, snakesize,SNAKE_TAIL);
            }else if(map[x][y]==3){
                //身
                DrawRectangle(drawX, drawY,snakesize, snakesize,SNAKE_BODY);
            }
        }
    }
}
void SyncSnakeMap(int width,int height,int **map,Snake *snake){

    
    for(int x=0;x<width;x++){
        for(int y=0;y<height;y++){
            if(map[x][y] == 1 ||map[x][y] == 2 ||map[x][y] == 3){
                map[x][y] = 0;
            }
        }
    }

    for(int i=0;i<snake->length;i++){

        int x=snake->segments[i].x;
        int y=snake->segments[i].y;

        if(i==0){
            //頭
            map[x][y]=1;
        }else if(i==snake->length-1){
            //尾
            map[x][y]=2;
        }else{
            map[x][y]=3;
        }
           
    }
}