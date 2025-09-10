#include <stdio.h>
#include <string.h>

int main(){
    char F_name[100];
    char L_name[100];
    char full_name[200];

    int idx=0;

    printf("type your first name : ");
    scanf(" %99[^\n]",F_name);

    printf("type your last name : ");
    scanf(" %99[^\n]",L_name);

    for(int i=0; F_name[i]!='\0'; i++){
        full_name[i]=F_name[i];
        idx++;
    }
    full_name[++idx]={' '};

    for(int i=idx; L_name[i] != '\0'; i++){
        full_name[i]=F_name[i];
    }

    printf("%s",full_name);

    return 0;
}