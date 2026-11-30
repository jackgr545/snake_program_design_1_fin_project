#include <raylib.h>
#include "general.h"
void DrawRectangleCenter(int x,int y,int width,int height,Color color){
    DrawRectangle(x-width/2,y-height/2,width,height,color);
}   
Camera2D PutCameraCenter(void){
    Camera2D camera = {0};

    camera.offset = (Vector2){
        500,500
    };

    camera.target = (Vector2){0, 0};
    camera.rotation = 0.0f;
    camera.zoom = 1.0f;

    return camera;
}