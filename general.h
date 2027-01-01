#ifndef general_h
#define general_h
#include <raylib.h>
void DrawRectangleCenter(int x,int y,int width,int height,Color color);
Camera2D PutCameraCenter(void);
int** CreateZeroArray(int width,int height);
Vector2  ArrayDecoder(int width,int height,int cellsize);
void SyncMap(int width, int height,int **snakemap, int **displaymap);
#endif