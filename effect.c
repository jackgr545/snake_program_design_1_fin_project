#include "effect.h"
#include "snake.h"
#include "map.h"
void RemoveFOOD(Snake *snake,int **map){ 
    map[snake->head.x][snake->head.y]=0;
}
void EffectBooster(){

}