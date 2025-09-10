#include <stdio.h>

struct Rectangle{
    int Length;
    int hight;
};

void area(int a, int b){
    
        
    printf("give the length of the rectengle : ");
    scanf("%d",&a);

    printf("give the length of the rectengle : ");
    scanf("%d",&b);
    
    int erea = a*b;
    
    printf("the erea of the rectangle is : %d ",erea);
    
}

int main(){

    struct Rectangle erea1;
    
    area(erea1.Length, erea1.Length);
    
    return 0;
}