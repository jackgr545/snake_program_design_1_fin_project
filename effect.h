#ifndef EFFECT_H
#define EFFECT_H
#include "snake.h"
void RemoveFood(Snake *snake,int **map);
void SpeedBooster(float *moveInterval,float *timeleft);
void RemoveBooster (Snake *snake,int **map);
void ReduceBooster(Snake *snake);
void LifeBooster(int *life);
#endif