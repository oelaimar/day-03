#include <stdio.h>

int main(){
    
    char name[100];

    printf("what is your name : ");
    scanf(" %99[^\n]",name); // we dont do the '&' because the array play the role of a pointer

    printf("your name is %s", name);

    return 0;
}