/*
    map
    0=空地
    1=蛇頭
    2=蛇尾
    3=蛇身
    4=食物
    5=障礙物
    6=booster
*/
#include "collision.h"
#include "snake.h"
#include "move.h"
int HitWall(int width,int height,Snake *snake){
    Position next=GetNextHead(snake);
    if(next.x<0||next.x>=width||next.y<0||next.y>=height) return 1;
    return 0;
}
int HitFood(int **map,Snake *snake){
    Position next=GetNextHead(snake);
    if(map[next.x][next.y]==4){
        return 1;
    }
    return 0;
}
int HitBooster(int **map,Snake *snake){
    Position next=GetNextHead(snake);
    if(map[next.x][next.y]==6){
        return 1;
    }
    return 0;
}
int HitSelf(Snake *snake,int **map,int food){
    Position next=GetNextHead(snake);
    if(map[next.x][next.y]==0){
       
        return 0;
    }
    if(map[next.x][next.y]==2&&food==0){
        //尾八會走調，如果沒吃到食物
        return 0;
    }
    return 1;
}
int HitObstale(int **map,Snake *snake){
    Position next=GetNextHead(snake);
    if(map[next.x][next.y]==5){
        return 1;
    }
    return 0;
}