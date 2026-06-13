#include <stdio.h>

int main() {

    char name[50];
    int employeeID;
    float hoursWorked;

    printf("Enter employee name: ");
    scanf("%49s", name);

    printf("Enter employee ID: ");
    scanf("%d", &employeeID);

    printf("Enter hours worked: ");
    scanf("%f", &hoursWorked);

    printf("\nEmployee Information\n");
    printf("--------------------\n");
    printf("Name: %s\n", name);
    printf("Employee ID: %d\n", employeeID);
    printf("Hours Worked: %.2f\n", hoursWorked);

    return 0;
}
