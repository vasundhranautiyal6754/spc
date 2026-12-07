Program: 
#include <stdio.h>
#include <string.h>

void reverseString(char str[]) {
    int i = 0, j = strlen(str) - 1;
    char temp;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    int choice;
    char str1[100], str2[100];

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    printf("\n1. strlen");
    printf("\n2. strcpy");
    printf("\n3. strcat");
    printf("\n4. strcmp");
    printf("\n5. strrev");
    printf("\nEnter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of str1 = %zu\n", strlen(str1));
            break;
        case 2:
            strcpy(str2, str1);
            printf("Copied String = %s\n", str2);
            break;
        case 3:
            strcat(str1, str2);
            printf("Concatenated String = %s\n", str1);
            break;
        case 4:
            printf("Result = %d\n", strcmp(str1, str2));
            break;
        case 5:
            reverseString(str1);
            printf("Reversed str1 = %s\n", str1);
            break;
        default:
            printf("Invalid Choice\n");
    }
    return 0;
}
