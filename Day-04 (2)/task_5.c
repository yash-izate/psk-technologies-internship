
/*
    PSK Technologies - Task 5

    Business Scenario:
    Employee Attendance and Monthly Salary Management System.

    Requirements:
    1. Accept Employee ID, Name, Department and Basic Salary.
    2. Record attendance for 30 days.
    3. Calculate present days, absent days and attendance percentage.
    4. Use if-else for leave and incentive eligibility.
    5. Use switch-case for department selection.
    6. Use for, while and do-while loops.
    7. Use nested loops for attendance summary.
    8. Use increment/decrement and ternary operators.
*/

#include <stdio.h>

#define MAX_EMPLOYEES 50
#define TOTAL_DAYS 30

// Employee structure
struct Employee {
    int id;
    char name[50];
    int department;
    float basicSalary;

    char attendance[TOTAL_DAYS];

    int presentDays;
    int absentDays;
    float attendancePercentage;
    float incentive;
    float totalSalary;
};

// Function to select department
void selectDepartment(int department) {

    switch (department) {

        case 1:
            printf("IT Department");
            break;

        case 2:
            printf("HR Department");
            break;

        case 3:
            printf("Finance Department");
            break;

        case 4:
            printf("Marketing Department");
            break;

        default:
            printf("Invalid Department");
    }
}

// Function to record employee details
void inputEmployee(struct Employee *emp) {

    printf("\nEnter Employee ID: ");
    scanf("%d", &emp->id);

    printf("Enter Employee Name: ");
    scanf(" %49[^\n]", emp->name);

    printf("\nSelect Department:\n");
    printf("1. IT\n");
    printf("2. HR\n");
    printf("3. Finance\n");
    printf("4. Marketing\n");

    printf("Enter Department Number: ");
    scanf("%d", &emp->department);

    printf("Enter Basic Salary: ");
    scanf("%f", &emp->basicSalary);

    printf("\nDepartment: ");
    selectDepartment(emp->department);

    printf("\n\nEnter Attendance for 30 Days");
    printf("\nP = Present, A = Absent\n");

    // For loop to record attendance
    emp->presentDays = 0;
    emp->absentDays = 0;

    for (int day = 0; day < TOTAL_DAYS; day++) {

        do {
            printf("Day %d (P/A): ", day + 1);
            scanf(" %c", &emp->attendance[day]);

            // Convert lowercase input to uppercase
            if (emp->attendance[day] >= 'a' &&
                emp->attendance[day] <= 'z') {

                emp->attendance[day] -= 32;
            }

            if (emp->attendance[day] != 'P' &&
                emp->attendance[day] != 'A') {

                printf("Invalid input! Enter P or A.\n");
            }

        } while (emp->attendance[day] != 'P' &&
                 emp->attendance[day] != 'A');

        if (emp->attendance[day] == 'P') {
            emp->presentDays++;
        }
        else {
            emp->absentDays++;
        }
    }
}

// Function to calculate salary and eligibility
void calculateSalary(struct Employee *emp) {

    emp->attendancePercentage =
        (emp->presentDays / (float)TOTAL_DAYS) * 100;

    // If-else for leave eligibility
    if (emp->absentDays <= 2) {
        printf("\nLeave Eligibility: Eligible");
    }
    else {
        printf("\nLeave Eligibility: Not Eligible");
    }

    // If-else for incentive eligibility
    if (emp->attendancePercentage >= 90) {

        emp->incentive = emp->basicSalary * 0.05;

        printf("\nIncentive Eligibility: Eligible");
    }
    else {

        emp->incentive = 0;

        printf("\nIncentive Eligibility: Not Eligible");
    }

    emp->totalSalary = emp->basicSalary + emp->incentive;
}

// Function to display employee report
void displayEmployee(struct Employee emp) {

    printf("\n\n----------------------------------------");
    printf("\n        EMPLOYEE SALARY REPORT");
    printf("\n----------------------------------------");

    printf("\nEmployee ID: %d", emp.id);
    printf("\nEmployee Name: %s", emp.name);

    printf("\nDepartment: ");
    selectDepartment(emp.department);

    printf("\nBasic Salary: Rs. %.2f", emp.basicSalary);

    printf("\nPresent Days: %d", emp.presentDays);
    printf("\nAbsent Days: %d", emp.absentDays);

    printf("\nAttendance Percentage: %.2f%%",
           emp.attendancePercentage);

    printf("\nIncentive: Rs. %.2f", emp.incentive);

    printf("\nTotal Salary: Rs. %.2f", emp.totalSalary);

    printf("\n----------------------------------------");
}

// Function to generate attendance summary
void attendanceSummary(struct Employee employees[], int count) {

    printf("\n\n========== ATTENDANCE SUMMARY ==========\n");

    // Nested loops
    for (int i = 0; i < count; i++) {

        printf("\nEmployee: %s (ID: %d)\n",
               employees[i].name, employees[i].id);

        for (int j = 0; j < TOTAL_DAYS; j++) {

            printf("%c ", employees[i].attendance[j]);

            if ((j + 1) % 10 == 0) {
                printf("| ");
            }
        }

        printf("\nPresent: %d | Absent: %d\n",
               employees[i].presentDays,
               employees[i].absentDays);
    }

    printf("\n========================================\n");
}

// Main function
int main() {

    struct Employee employees[MAX_EMPLOYEES];

    int employeeCount = 0;
    int choice;

    printf("========================================\n");
    printf(" EMPLOYEE ATTENDANCE & SALARY SYSTEM\n");
    printf("========================================\n");

    // Do-while loop to add employee records
    do {

        if (employeeCount >= MAX_EMPLOYEES) {
            printf("\nMaximum employee limit reached!\n");
            break;
        }

        printf("\n\nEnter Details of Employee %d",
               employeeCount + 1);

        inputEmployee(&employees[employeeCount]);

        calculateSalary(&employees[employeeCount]);

        displayEmployee(employees[employeeCount]);

        employeeCount++;

        printf("\n\nDo you want to add another employee?");
        printf("\n1. Yes");
        printf("\n0. No");
        printf("\nEnter choice: ");

        scanf("%d", &choice);

    } while (choice == 1);

    // While loop to process employee records
    int i = 0;
    int remaining = employeeCount;

    printf("\n\n========== ALL EMPLOYEE RECORDS ==========\n");

    while (remaining > 0) {

        printf("\nEmployee %d: %s | Salary: Rs. %.2f",
               i + 1,
               employees[i].name,
               employees[i].totalSalary);

        i++;
        remaining--;
    }

    // Generate attendance summary using nested loops
    attendanceSummary(employees, employeeCount);

    // Ternary operator
    printf("\nTotal Employees: %d",
           employeeCount);

    printf("\nOverall Status: %s",
           employeeCount > 0 ? "Records Processed" : "No Records");

    printf("\n\nThank you for using the system!\n");

    return 0;
}
