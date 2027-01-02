#include "effect.h"
#include "snake.h"
#include "map.h"
void RemoveFood(Snake *snake,int **map){ 
    map[snake->head.x][snake->head.y]=0;
}
void RemoveBooster (Snake *snake,int **map){
    map[snake->head.x][snake->head.y]=0;
}
void SpeedBooster(float *moveInterval,float *timeleft){
    *timeleft=5.0;
    *moveInterval=0.1;
}
void ReduceBooster(Snake *snake){
    if(snake->length>3){
       snake->length--;
    }
}
void LifeBooster(int *life){
    *life++;
}