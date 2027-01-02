
#ifndef MOVE_H
#define MOVE_H
#include "snake.h"
int OppositeDiretion(int cur,int nex);
void InputDirection(Snake *Snake);
Position GetNextHead(Snake *snake);
void MoveSnake(Snake *snake,int food);
#endif