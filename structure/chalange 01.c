#include <stdio.h>


struct people {
    char F_name[20];
    char L_name[20];
    int age;
};

int main(){
    
    struct people p1 = {"oussama", "el aimar", 27};

    printf("welcome %s %s you are %d years old", p1.F_name, p1.L_name, p1.age);

    return 0;
}