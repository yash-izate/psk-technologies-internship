/*
===============================================================================
PSK TECHNOLOGIES INTERNSHIP
Day-1: Employee & Customer Management System – Basic Module

ASSIGNMENT TASK:
Create a single C program that performs the following operations:

1. Employee Management:
   Accept and display Employee ID, Name, Age, Department, Designation and Salary.

2. Salary Calculation:
   Accept Basic Salary, HRA, DA and Other Allowances, then calculate Gross Salary.

3. Customer Management:
   Accept and display Customer ID, Name, Mobile Number, City and Email ID.

4. Billing Management:
   Accept Product ID, Product Name, Quantity and Price per Unit, then calculate
   the Total Bill Amount.

===============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <errno.h>

#define TEXT_SIZE 100
#define MOBILE_SIZE 20
#define EMAIL_SIZE 100

// Structure to store employee details
typedef struct {
    int employeeId;
    char name[TEXT_SIZE];
    int age;
    char department[TEXT_SIZE];
    char designation[TEXT_SIZE];
    double salary;
} Employee;

// Structure to store salary details
typedef struct {
    double basicSalary;
    double hra;
    double da;
    double otherAllowances;
    double grossSalary;
} SalaryDetails;

// Structure to store customer details
typedef struct {
    int customerId;
    char name[TEXT_SIZE];
    char mobileNumber[MOBILE_SIZE];
    char city[TEXT_SIZE];
    char email[EMAIL_SIZE];
} Customer;

// Structure to store product and billing details
typedef struct {
    int productId;
    char productName[TEXT_SIZE];
    int quantity;
    double pricePerUnit;
    double totalBill;
} Product;


// Function to read a complete line of text
static int readLine(const char *prompt, char *buffer, size_t size) {

    printf("%s", prompt);

    if (fgets(buffer, (int)size, stdin) == NULL) {
        return 0;
    }

    buffer[strcspn(buffer, "\n")] = '\0';

    // Clear remaining characters if input exceeds buffer size
    if (strchr(buffer, '\0') != NULL && strlen(buffer) == size - 1) {

        int ch;

        while ((ch = getchar()) != '\n' && ch != EOF) {
            // Discard remaining input
        }
    }

    return 1;
}


// Function to read and validate integer input
static int readInt(const char *prompt, int *value) {

    char input[TEXT_SIZE];
    char *endPointer;
    long parsedValue;

    while (1) {

        if (!readLine(prompt, input, sizeof(input))) {
            return 0;
        }

        errno = 0;
        parsedValue = strtol(input, &endPointer, 10);

        if (input[0] != '\0' &&
            *endPointer == '\0' &&
            endPointer != input &&
            errno == 0 &&
            parsedValue >= 0 &&
            parsedValue <= 2147483647L) {

            *value = (int)parsedValue;
            return 1;
        }

        printf("Invalid input. Enter a non-negative whole number.\n");
    }
}


// Function to read and validate decimal input
static int readDouble(const char *prompt, double *value) {

    char input[TEXT_SIZE];
    char *endPointer;
    double parsedValue;

    while (1) {

        if (!readLine(prompt, input, sizeof(input))) {
            return 0;
        }

        errno = 0;
        parsedValue = strtod(input, &endPointer);

        if (input[0] != '\0' &&
            *endPointer == '\0' &&
            endPointer != input &&
            errno == 0 &&
            parsedValue >= 0.0) {

            *value = parsedValue;
            return 1;
        }

        printf("Invalid input. Enter a non-negative numeric value.\n");
    }
}


// Function to read required text fields
static int readRequiredText(const char *prompt, char *buffer, size_t size) {

    while (1) {

        if (!readLine(prompt, buffer, size)) {
            return 0;
        }

        if (buffer[0] != '\0') {
            return 1;
        }

        printf("This field cannot be empty. Please try again.\n");
    }
}


// MODULE 1: EMPLOYEE MANAGEMENT
static void employeeManagement(void) {

    Employee employee;

    printf("\n========== EMPLOYEE MANAGEMENT ==========\n");

    if (!readInt("Enter Employee ID: ", &employee.employeeId) ||
        !readRequiredText("Enter Employee Name: ", employee.name, sizeof(employee.name)) ||
        !readInt("Enter Employee Age: ", &employee.age) ||
        !readRequiredText("Enter Department: ", employee.department, sizeof(employee.department)) ||
        !readRequiredText("Enter Designation: ", employee.designation, sizeof(employee.designation)) ||
        !readDouble("Enter Salary: ", &employee.salary)) {

        return;
    }

    printf("\n---------- EMPLOYEE DETAILS ----------\n");

    printf("Employee ID : %d\n", employee.employeeId);
    printf("Name        : %s\n", employee.name);
    printf("Age         : %d\n", employee.age);
    printf("Department  : %s\n", employee.department);
    printf("Designation : %s\n", employee.designation);
    printf("Salary      : %.2f\n", employee.salary);
}


// MODULE 2: SALARY CALCULATION
static void salaryCalculation(void) {

    SalaryDetails salary;

    printf("\n========== SALARY CALCULATION ==========\n");

    if (!readDouble("Enter Basic Salary: ", &salary.basicSalary) ||
        !readDouble("Enter HRA: ", &salary.hra) ||
        !readDouble("Enter DA: ", &salary.da) ||
        !readDouble("Enter Other Allowances: ", &salary.otherAllowances)) {

        return;
    }

    // Calculate gross salary
    salary.grossSalary = salary.basicSalary + salary.hra +
                         salary.da + salary.otherAllowances;

    printf("\n---------- SALARY BREAKDOWN ----------\n");

    printf("Basic Salary     : %.2f\n", salary.basicSalary);
    printf("HRA              : %.2f\n", salary.hra);
    printf("DA               : %.2f\n", salary.da);
    printf("Other Allowances : %.2f\n", salary.otherAllowances);

    printf("--------------------------------------\n");

    printf("Gross Salary     : %.2f\n", salary.grossSalary);
}


// MODULE 3: CUSTOMER MANAGEMENT
static void customerManagement(void) {

    Customer customer;

    printf("\n========== CUSTOMER MANAGEMENT ==========\n");

    if (!readInt("Enter Customer ID: ", &customer.customerId) ||
        !readRequiredText("Enter Customer Name: ", customer.name, sizeof(customer.name)) ||
        !readRequiredText("Enter Mobile Number: ", customer.mobileNumber, sizeof(customer.mobileNumber)) ||
        !readRequiredText("Enter City: ", customer.city, sizeof(customer.city)) ||
        !readRequiredText("Enter Email ID: ", customer.email, sizeof(customer.email))) {

        return;
    }

    printf("\n---------- CUSTOMER DETAILS ----------\n");

    printf("Customer ID   : %d\n", customer.customerId);
    printf("Name          : %s\n", customer.name);
    printf("Mobile Number : %s\n", customer.mobileNumber);
    printf("City          : %s\n", customer.city);
    printf("Email ID      : %s\n", customer.email);
}


// MODULE 4: BILLING MANAGEMENT
static void billingManagement(void) {

    Product product;

    printf("\n========== BILLING MANAGEMENT ==========\n");

    if (!readInt("Enter Product ID: ", &product.productId) ||
        !readRequiredText("Enter Product Name: ", product.productName, sizeof(product.productName)) ||
        !readInt("Enter Quantity: ", &product.quantity) ||
        !readDouble("Enter Price Per Unit: ", &product.pricePerUnit)) {

        return;
    }

    // Calculate total bill
    product.totalBill = product.quantity * product.pricePerUnit;

    printf("\n---------- BILL DETAILS ----------\n");

    printf("Product ID    : %d\n", product.productId);
    printf("Product Name  : %s\n", product.productName);
    printf("Quantity      : %d\n", product.quantity);
    printf("Price Per Unit: %.2f\n", product.pricePerUnit);

    printf("----------------------------------\n");

    printf("Total Bill    : %.2f\n", product.totalBill);
}


// MAIN FUNCTION
int main(void) {

    int choice;

    printf("================================================\n");
    printf("       EMPLOYEE & CUSTOMER MANAGEMENT SYSTEM\n");
    printf("                 PSK TECHNOLOGIES\n");
    printf("================================================\n");

    while (1) {

        printf("\n================ MAIN MENU ================\n");

        printf("1. Employee Management\n");
        printf("2. Salary Calculation\n");
        printf("3. Customer Management\n");
        printf("4. Billing Management\n");
        printf("0. Exit\n");

        printf("============================================\n");

        if (!readInt("Enter your choice: ", &choice)) {

            printf("\nInput ended. Exiting program.\n");
            break;
        }

        switch (choice) {

            case 1:
                employeeManagement();
                break;

            case 2:
                salaryCalculation();
                break;

            case 3:
                customerManagement();
                break;

            case 4:
                billingManagement();
                break;

            case 0:
                printf("\nThank you for using the system. Goodbye!\n");
                return 0;

            default:
                printf("Invalid menu choice. Select 0 to 4.\n");
        }
    }

    return 0;
}