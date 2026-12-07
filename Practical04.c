#include <stdio.h>
int globalVar = 100;   
int main()
{
    const float PI = 3.14;   
    int a = 10;
    float b = 5.5;
    char c = 'A';
    printf("Integer = %d\n", a);
    printf("Float = %.1f\n", b);
    printf("Character = %c\n", c);
    printf("Constant PI = %.2f\n", PI);
    printf("Global Variable = %d\n", globalVar);
    return 0;
}
