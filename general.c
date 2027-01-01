#include <raylib.h>
#include "general.h"
#include<stdlib.h>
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
int** CreateZeroArray(int width,int height){
    int **array = malloc(width * sizeof(int *));
    for (int i = 0; i < width; i++) {
        array[i] = malloc(height * sizeof(int));
        for(int j=0;j<height;j++){
            array[i][j]=0;
        }
    }
    return array;
}
Vector2 ArrayDecoder(int width, int height, int cellsize) {
    Vector2 coord;

    coord.x = -width * cellsize / 2;
    coord.y = -height * cellsize / 2;

    return coord;
}
void SyncMap(int width, int height,int **snakemap, int **displaymap) {

    for(int x = 0; x < width; x++) {
        for(int y = 0; y < height; y++) {

            if(snakemap[x][y] != 0) {
                displaymap[x][y] = 1;
            }

        }
    }
}