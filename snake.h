#ifndef SNAKE_H
#define SNAKE_H

typedef struct {
    int x;
    int y;
} Position;

typedef struct {
    Position head;
    int direction;
    int nex_direction;
    Position segments[625];//最長25^2節
    /*
        direction
        0=朝上移動
        1=朝下移動
        2=朝左移動
        3=朝右移動
    */ 
    int length;//初始是3
} Snake;

void GenerateSnake(int width, int height, int** snakemap, Snake* snake);
void DrawSnake(int width, int height, int **snakemap, Snake *snake,int cellsize,int snakesize);
void SyncSnakeMap(int width, int height,int **snakemap, Snake *snake);
#endif