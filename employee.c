#include <stdio.h>

int main() {
    FILE *fp;
    int empId, leaves;
    char empName[30];
    float basic, hra, da, gross, net;

    // Open file in append mode
    fp = fopen("employee.txt", "a");

    if (fp == NULL) {
        printf("File cannot be opened!");
        return 1;
    }

    // Input
    printf("Enter Employee ID: ");
    scanf("%d", &empId);

    printf("Enter Employee Name: ");
    scanf("%s", empName);

    printf("Enter Basic Salary: ");
    scanf("%f", &basic);

    printf("Enter Number of Leaves: ");
    scanf("%d", &leaves);

    // Salary calculation
    hra = basic * 0.20;
    da  = basic * 0.10;
    gross = basic + hra + da;
    net = gross - (leaves * 500);

    // Store data in file
    fprintf(fp, "%d %s %.2f %d %.2f\n",
            empId, empName, basic, leaves, net);

    fclose(fp);

    // Output
    printf("\n--- Payroll Details ---\n");
    printf("Employee ID   : %d\n", empId);
    printf("Employee Name : %s\n", empName);
    printf("Net Salary    : %.2f\n", net);

    printf("\nEmployee record saved successfully!");

    return 0;
}
