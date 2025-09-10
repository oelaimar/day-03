#include <stdio.h>
#include <string.h>

struct student {
    char f_name[20];
    char l_name[20];
    int notes[3];
};

int main(){
    
    struct student s1;

    
    strcpy(s1.f_name, "oussama");
    strcpy(s1.l_name, "el aimar");
    s1.notes[0] = 15;
    s1.notes[1] = 19;
    s1.notes[2] = 16;

    printf("hello %s %s your note is: \n", s1.f_name, s1.l_name);
    printf("Mathematics : %d\n",s1.notes[0]);
    printf("Physics : %d\n",s1.notes[1]);
    printf("History : %d\n",s1.notes[2]);
    
    return 0;
}