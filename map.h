#ifndef map_h
#define map_h

void GetMapSize(int *width, int *height);
void DrawBackground(int width,int height,int cellsize);
void GenerateBooster(int width,int height,int **map);
void GenerateObstale(int width,int height,int **map);
void GenerateFood(int width,int height,int **map);
void DrawBoosterandObstaleandFood(int width,int height,int **map,int cellsize,int snakesize);
#endif