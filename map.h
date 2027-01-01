#ifndef map_h
#define map_h

void GetMapSize(int *width, int *height);
void DrawBackground(int width,int height,int cellsize);
void GenerateBooster(int width,int height,int **displaymap);
void GenerateObstale(int width,int height,int **displaymap);
void GenerateFood(int width,int height,int **displaymap);
void DrawBoosterandObstaleandFood(int width,int height,int **displaymap,int cellsize,int snakesize);
#endif