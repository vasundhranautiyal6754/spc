#include <stdio.h>
int main()
{
    int n, i = 1, sum = 0;
    scanf("%d", &n);
    if(n < 0)
    {
        printf("Invalid Input");
    }
    else
    {
        while(i <= n)
        {
            sum = sum + i;
            i++;
        }
        printf("Sum = %d", sum);
    }
    return 0;
}
