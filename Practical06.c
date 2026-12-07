#include <stdio.h>
int main()
{
    int a = 10, b = 5;
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("(a>b && b>0) = %d\n", (a>b && b>0));
    printf("(a<b || b>0) = %d\n", (a<b || b>0));
    a += b;
    printf("a += b : %d\n", a);
    a++;
    b--;
    printf("a++ = %d\n", a);
    printf("b-- = %d\n", b);
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("Largest = %d\n", (a > b) ? a : b);
    return 0;

}
