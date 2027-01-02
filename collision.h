#ifndef COLLISION_H
#define COLLISION_H
#include "snake.h"
int HitWall(int width,int height,Snake *snake);
int HitFood(int **map,Snake *snake);
int HitBooster(int **map,Snake *snake);
int HitSelf(Snake *snake,int **map,int food);
int HitObstale(int **map,Snake *snake);
#endif