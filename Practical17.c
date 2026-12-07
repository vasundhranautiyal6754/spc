#include <stdio.h>
int main()
{
    int a = 0, b = 1, c, i;
    int n, sum = 0;
    printf("First 10 Fibonacci Numbers:\n");
    printf("%d %d ", a, b);
    for(i = 3; i <= 10; i++)
    {
        c = a + b;
        printf("%d ", c);
        a = b;
        b = c;
    }
    printf("\n\nEnter N: ");
    scanf("%d", &n);
    for(i = 1; i <= n; i++)
    {
        if(i % 2 == 0)
            sum += i;
    }
    printf("Sum of even numbers = %d\n", sum);
    for(i = 1; i <= 10; i++)
    {
        if(i == 5)
            continue;
        if(i == 9)
            break;
        printf("%d ", i);
    }
    goto end;
end:
    printf("\nGoto executed");
    return 0;
}
