/*
    direction
    0=朝上移動
    1=朝下移動
    2=朝左移動
    3=朝右移動
    每過一個固定的tick 把snake 照snake->direction 移動，如果在移動前使用者有輸入snake->direcion 就改成使用者輸入的方向
    ，每次移動就修改snakemap，但不能讓使用者把蛇倒退嚕
 */ 
#include"move.h"
#include<raylib.h>
int OppositeDiretion(int cur,int nex){
    //判斷倒退嚕的函數
    if(cur==0&&nex==1) return 1;
    if(cur==1&&nex==0) return 1;
    if(cur==2&&nex==3) return 1;
    if(cur==3&&nex==2) return 1;
    return 0;
}
void InputDirection(Snake *Snake){
    int input =-1;
    if (IsKeyPressed(KEY_RIGHT)||IsKeyPressed(KEY_D)){
        input=3;
    }else if (IsKeyPressed(KEY_LEFT)||IsKeyPressed(KEY_A)){
        input=2;
    }else if (IsKeyPressed(KEY_UP)||IsKeyPressed(KEY_W)){
        input=0;
    }else if (IsKeyPressed(KEY_DOWN)||IsKeyPressed(KEY_S)){
        input=1;
    }
    if(input!=-1&&OppositeDiretion(Snake->direction,input)==0){
        Snake->nex_direction=input;
    }
}
Position GetNextHead(Snake *snake) {
    Position next = snake->head;

    if(snake->nex_direction == 0)
        next.y--;
    else if(snake->nex_direction == 1)
        next.y++;
    else if(snake->nex_direction == 2)
        next.x--;
    else
        next.x++;

    return next;
}
void MoveSnake(Snake *snake,int food) {
    snake->direction = snake->nex_direction;

    Position nex_Head = GetNextHead(snake);
    //吃食物，便常
    if (food){
        snake->length++;
    }
    //蛇身往後走原本的身體變尾八，頭汴身體
    for(int i = snake->length-1; i > 0; i--) {
        snake->segments[i] = snake->segments[i-1];
    }

    // 更新蛇頭
    snake->segments[0] = nex_Head;
    snake->head = nex_Head;
}