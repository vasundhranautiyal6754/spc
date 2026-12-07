#include <stdio.h>
int main() {
    // Part 1: 1D Array for Student Marks
    int marks[5], i, j;
    int total = 0, highest, lowest;
    printf("Enter 5 marks:\n");
    for (i = 0; i < 5; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < 5; i++) {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", total / 5.0);
    printf("Highest = %d\n", highest);
    printf("Lowest = %d\n", lowest);

    // Part 2: 2D Array for Matrix Addition (2x2)
    int a[2][2], b[2][2], sum[2][2];
    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
