#include "collision.h"
#include "snake.h"
#include "move.h"
int HitWall(int width,int height,Snake *snake){
    Position next=GetNextHead(snake);
    if(next.x<0||next.x>=width||next.y<0||next.y>=height) return 1;
    return 0;
}
int HitFood(int **displaymap,Snake *snake){
    Position next=GetNextHead(snake);
    if(displaymap[next.x][next.y]==2){
        return 1;
    }
    return 0;
}
int HitBooster(int **displaymap,Snake *snake){
    Position next=GetNextHead(snake);
    if(displaymap[next.x][next.y]==4){
        return 1;
    }
    return 0;
}
int HitSelf(Snake *snake,int **snakemap,int food){
    Position next=GetNextHead(snake);
    if(snakemap[next.x][next.y]==0){
       
        return 0;
    }
    if(snakemap[next.x][next.y]==2&&food==0){
        //尾八會走調，如果沒吃到食物
        return 0;
    }
    return 1;
}
int HitObstale(int **displaymap,Snake *snake){
    Position next=GetNextHead(snake);
    if(displaymap[next.x][next.y]==3){
        return 1;
    }
    return 0;
}