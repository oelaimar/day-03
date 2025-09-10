#include <stdio.h>

struct points {
    int x;
    int y;
};

int main(){
    
    struct points poin = {5,9};
    struct points *point;
    
    printf("(%d , %d)\n",poin.x , poin.y);
    
    
    point = &poin;

    point->x = 17;

    point->y = 85;

    printf("the elemnt x is : %d \n", point->x);
    printf("the elemnt x is : %d \n", point->y);

    return 0;
}