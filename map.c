/*
    displaymap
    0=空地
    1=蛇
    2=食物
    3=障礙物
*/
// int** InitializeDisplayMap(int width,int length){
//         int** map=malloc(width*malloc(length*sizeof(int)));
//         return map;
// }
#include<stdio.h>
#include "map.h"
void GetMapSize(int *width, int *height)
{
    printf("Enter map width: ");
    scanf("%d", width);

    printf("Enter map height: ");
    scanf("%d", height);
}