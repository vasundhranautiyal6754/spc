#include <stdio.h>
struct Employee
{
    int id;
    char name[30];
    float salary;
};
int main()
{
    struct Employee emp[5];
    int i;
    for(i = 0; i < 5; i++)
    {
        printf("Enter Employee ID, Name and Salary:\n");
        scanf("%d%s%f",
              &emp[i].id,
              emp[i].name,
              &emp[i].salary);
    }
    printf("\nEmployee Details:\n");
    for(i = 0; i < 5; i++)
    {
        printf("ID : %d\n", emp[i].id);
        printf("Name : %s\n", emp[i].name);
        printf("Salary : %.2f\n\n",
                emp[i].salary);
    }
    return 0;
}
