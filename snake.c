#include "snake.h"
#include<stdlib.h>
void GenerateSnake(int width,int height,int** snakemap,Snake *snake ){
    /*
        snakemap
        0=空地
        1=蛇頭
        2=蛇尾
        3=蛇身
        direction
        0=朝上移動
        1=朝下移動
        2=朝左移動
        3=朝右移動
    */
    snake->direction=rand()%4;//先決定方向
    
    //再放蛇頭
    if(snake->direction == 0){
        //朝上

        //rand 頭
        snake->head.x = rand() % width;
        snake->head.y = rand() % (height - snake->length + 1)+ snake->length - 1;
        //存進陣列
        snakemap[snake->head.x][snake->head.y]=1;
        snakemap[snake->head.x][snake->head.y-1]=2;
        snakemap[snake->head.x][snake->head.y-2]=3;
    }else if(snake->direction == 1){
        //朝下

        //rand 頭
        snake->head.x = rand() % width;
        snake->head.y = rand() % (height - snake->length + 1);
        //存進陣列
        snakemap[snake->head.x][snake->head.y]=1;
        snakemap[snake->head.x][snake->head.y+1]=2;
        snakemap[snake->head.x][snake->head.y+2]=3;

    }else if(snake->direction==2){
        //朝左

        //rand 頭
        snake->head.x=rand()%(width-snake->length+1)+snake->length-1;
        snake->head.y=rand()%height;
        //存進陣列
        snakemap[snake->head.x][snake->head.y]=1;
        snakemap[snake->head.x+1][snake->head.y]=2;
        snakemap[snake->head.x+2][snake->head.y]=3;
    }else{
        //朝右

        //rand 頭
        snake->head.x=rand()%(width-snake->length+1);
        snake->head.y=rand()%height;
        //存進陣列
        snakemap[snake->head.x][snake->head.y]=1;
        snakemap[snake->head.x-1][snake->head.y]=2;
        snakemap[snake->head.x-2][snake->head.y]=3;
    }


}
