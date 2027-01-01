
#ifndef MOVE_H
#define MOVE_H
#include "snake.h"
int OppositeDiretion(int cur,int nex);
void InputDirection(Snake *Snake);
void MoveSnake(Snake *snake);
#endif