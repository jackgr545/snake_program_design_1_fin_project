#ifndef COLLISION_H
#define COLLISION_H
#include "snake.h"
int HitWall(int width,int height,Snake *snake);
int HitFood(int **displaymap,Snake *snake);
int HitBooster(int **displaymap,Snake *snake);
int HitSelf(Snake *snake,int **snakemap,int food);
int HitObstale(int **displaymap,Snake *snake);
#endif