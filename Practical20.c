#include <stdio.h>
int x = 100;
void demo()
{
    static int s = 0;
    s++;
    printf("Static = %d\n", s);
}
int main()
{
    auto int a = 10;
    register int r = 20;
    extern int x;
    printf("Auto = %d\n", a);
    printf("Register = %d\n", r);
    printf("Extern = %d\n", x);
    demo();
    demo();
    return 0;
}
