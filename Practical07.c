#include <stdio.h>
int main() {
    int a, b, c, max;
    float num = 10.75;
    int convertedInt;
    char ch = 'A';
    int asciiVal;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    convertedInt = (int)num;
    asciiVal = (int)ch;
    char nextChar = (char)(asciiVal + 1);
    printf("Maximum = %d\n", max);
    printf("Original float = %.2f\n", num);
    printf("Float to int = %d\n", convertedInt);
    printf("Char '%c' to int (ASCII) = %d\n", ch, asciiVal);
    printf("Int %d to char = %c\n", asciiVal + 1, nextChar);
    return 0;
}

