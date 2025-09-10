#include <stdio.h>

struct test{
    int x;
    int y;
};

int main(){
    
    struct test point = {5,40};
    struct test *PT;
    PT=&point;

    printf("befor change (x:%d , y:%d)\n",point.x, point.y);

    PT->x = 54;
    PT->y = 84;

    printf("after without the pointer (x:%d , y:%d)\n", point.x, point.y);
    printf("after with the pointer (x:%d , y:%d)\n", PT->x, PT->y);


    return 0;
}