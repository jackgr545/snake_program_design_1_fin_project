/*
    displaymap
    0=空地
    1=蛇
    2=食物
    3=障礙物
    4=booster
*/
#include <raylib.h>
#include<stdio.h>
#include "map.h"
#include "color.h"
#include "general.h"
#include <stdlib.h>
void GetMapSize(int *width, int *height)
{
    printf("Enter map width(5~25): ");
    scanf("%d", width);
    while (*width<5||*width>25)
    {
        printf("\nwidth unavilible,retype:");
        scanf("%d", width);
    }
    

    printf("Enter map height(5~25): ");
    scanf("%d", height);
    while (*height<5||*height>25)
    {
        printf("\nheight unavilible,retype:");
        scanf("%d", height);
    }
    
}
void DrawBackground(int width,int height,int cellsize){
    //cellsize 40
    Vector2 coord =ArrayDecoder(width,height,cellsize);
    
        for(int x=0;x<width;x++){
            for(int y=0;y<height;y++){
                Color color;
                if((x+y)%2)
                    color = MAP_COLOR_1;
                else
                    color = MAP_COLOR_2 ;
                DrawRectangle(coord.x+x*cellsize,coord.y+y*cellsize,cellsize,cellsize,color);
            }
        }
}
void GenerateBooster(int width,int height,int **displaymap){
    //三種booster，吃到的時候再rand就好
    int x=rand()%width;
    int y= rand()%height;
    while (displaymap[x][y]!=0){
        x=rand()%width;
        y=rand()%height;
    }
    displaymap[x][y]=4;
}
void GenerateObstale(int width,int height,int **displaymap){
    
    int x=rand()%width;
    int y= rand()%height;
    while (displaymap[x][y]!=0){
        x=rand()%width;
        y=rand()%height;
    }
    displaymap[x][y]=3;
}
void GenerateFood(int width,int height,int **displaymap){
    int x=rand()%width;
    int y= rand()%height;
    while (displaymap[x][y]!=0){
        x=rand()%width;
        y=rand()%height;
    }
    displaymap[x][y]=2;
}
void DrawBoosterandObstaleandFood(int width,int height,int **displaymap,int cellsize,int snakesize){
    Vector2 coord=ArrayDecoder(width,height,cellsize);
    for(int x = 0; x < width; x++) {
        for(int y = 0; y < height; y++) {

            int drawX = coord.x+x * cellsize+(cellsize-snakesize)/2;
            int drawY = coord.y+y * cellsize+(cellsize-snakesize)/2;
            if(displaymap[x][y]==2){
                //食物
                DrawRectangle(drawX, drawY,snakesize, snakesize,FOOD_COLOR);
            }else if(displaymap[x][y]==3){
                //障礙物
                DrawRectangle(drawX, drawY,snakesize, snakesize,OBSTACLE_COLOR);
            }else if(displaymap[x][y]==4){
                //booster
                DrawRectangle(drawX, drawY,snakesize, snakesize,BOOSTER_COLOR);
            }
        }
    }

}
