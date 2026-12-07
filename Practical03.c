#include <stdio.h>
int main()
{	
    char name[20];
    int age;
    float m1,m2,m3;
    scanf("%s %d %f %f %f",name,&age,&m1,&m2,&m3);
    printf("Name: %s\nAge: %d\nMarks: %.1f %.1f %.1f",
           name,age,m1,m2,m3);
    return 0;
}
