#ifndef color_h
#define color_h

#include "raylib.h"

#define MAP_COLOR_1 ((Color){232, 213, 181, 255})   // #E8D5B5
              
#define MAP_COLOR_2 ((Color){168, 181, 138, 255})   // #A8B58A

#define SNAKE_BODY ((Color){56, 102, 65, 255})      // #386641
#define SNAKE_HEAD ((Color){27, 67, 50, 255})       // #1B4332
#define SNAKE_TAIL  SNAKE_BODY
#define FOOD_COLOR ((Color){231, 111, 81, 255})     // #E76F51
#define OBSTACLE_COLOR ((Color){38, 70, 83, 255})   // #264653
#define BOOSTER_COLOR ((Color){ 167, 139, 250, 255 })
#endif