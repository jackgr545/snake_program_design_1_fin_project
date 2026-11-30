/*
    displaymap
    0=空地
    1=蛇
    2=食物
    3=障礙物
*/
int** DisplayMap(int width,int length){
        int** map=malloc(width*malloc(length*sizeof(int)));
        return map;
}