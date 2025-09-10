#include <stdio.h>

int main(){
    
    char name[100];

    printf("type your name : ");
    scanf(" %[^\n]",name);

    int num =0;

    for(int i=0; name[i]!='\0'; i++){
        num++;
    }

    return 0;
}