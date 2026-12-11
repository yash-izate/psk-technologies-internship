# Day 1 – Employee & Customer Management System

**Internship:** PSK Technologies  
**Domain:** C Programming  
**Assignment:** Employee & Customer Management System – Basic Module  
**Programming Language:** C  
**Compiler:** GCC  

## 1. Project Overview

The Employee & Customer Management System is a menu-driven console application developed using the C programming language.

The project combines four basic modules into a single program:

1. Employee Management
2. Salary Calculation
3. Customer Management
4. Billing Management

The application accepts input from the user, processes the information, and displays the corresponding details or calculated results.

## 2. Assignment Requirements

### Module 1: Employee Management
- Accept Employee ID.
- Accept Employee Name.
- Accept Employee Age.
- Accept Department.
- Accept Designation.
- Accept Salary.
- Display all entered employee details.

### Module 2: Salary Calculation
- Accept Basic Salary.
- Accept HRA (House Rent Allowance).
- Accept DA (Dearness Allowance).
- Accept Other Allowances.
- Calculate and display Gross Salary.

**Formula:**

```text
Gross Salary = Basic Salary + HRA + DA + Other Allowances
```

### Module 3: Customer Management
- Accept Customer ID.
- Accept Customer Name.
- Accept Mobile Number.
- Accept City.
- Accept Email ID.
- Display all entered customer details.

### Module 4: Billing Management
- Accept Product ID.
- Accept Product Name.
- Accept Quantity.
- Accept Price Per Unit.
- Calculate and display the Total Bill Amount.

**Formula:**

```text
Total Bill = Quantity × Price Per Unit
```

## 3. Technologies and Concepts Used

| Technology / Concept | Purpose |
|---|---|
| C Programming | Core programming language |
| GCC | C compiler |
| Structures | Group related data fields |
| Functions | Separate the application into modules |
| Switch Statement | Handle menu selections |
| While Loop | Keep the menu running |
| Conditional Statements | Validate input and control execution |
| Arrays | Store names and other text fields |
| Standard Libraries | Input, output, string handling and conversion |

### Header Files

- `stdio.h` – Input and output operations.
- `stdlib.h` – Numeric conversion functions.
- `string.h` – String handling functions.
- `errno.h` – Detect numeric conversion errors.

## 4. Project Structure

```text
Day-01/
│
├── README.md
│
└── day1_management_system.c
```

## 5. Program Functions

| Function | Responsibility |
|---|---|
| `main()` | Displays the menu and controls program execution |
| `employeeManagement()` | Accepts and displays employee details |
| `salaryCalculation()` | Calculates gross salary |
| `customerManagement()` | Accepts and displays customer details |
| `billingManagement()` | Calculates the total product bill |
| `readLine()` | Reads text input, including spaces |
| `readInt()` | Reads and validates integer input |
| `readDouble()` | Reads and validates decimal input |
| `readRequiredText()` | Prevents empty text fields |

## 6. Program Flow

```text
          START
            |
            v
       Display Menu
            |
            v
      Enter Your Choice
            |
            v
       Switch Statement
            |
     +------+------+------+------+
     |      |      |      |      |
     v      v      v      v      v
   Employee Salary Customer Billing Exit
   Module   Module  Module  Module
     |      |      |      |
     +------+------+------+
            |
            v
       Return to Menu
            |
            v
           END
       (When choice = 0)
```

## 7. Input Validation

The program includes basic input validation:

- Rejects invalid integer input.
- Rejects negative numeric values.
- Rejects empty required text fields.
- Accepts names and other text containing spaces.
- Handles end-of-input conditions.

## 8. Compilation and Execution

### Windows (VS Code Terminal / PowerShell)

Compile the program:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic day1_management_system.c -o day1_management_system.exe
```

Run the executable:

```powershell
.\day1_management_system.exe
```

### Linux

Compile:

```bash
gcc -std=c11 -Wall -Wextra -Wpedantic day1_management_system.c -o day1_management_system
```

Run:

```bash
./day1_management_system
```

## 9. Sample Test Cases

| Module | Input | Expected Output |
|---|---|---|
| Employee | ID: 101, Name: Rahul Sharma | Displays employee information |
| Salary | Basic: 30000, HRA: 5000, DA: 2000, Other: 1000 | Gross Salary: 38000 |
| Customer | ID: 201, Name: Amit Kumar | Displays customer information |
| Billing | Quantity: 3, Price: 250 | Total Bill: 750 |

## 10. Limitations

- The application is console-based.
- It processes one record per module execution.
- Data is not permanently stored.
- No database connectivity is implemented.
- Tax, discounts and salary deductions are outside the assignment scope.

## 11. Learning Outcomes

Through this assignment, the following concepts were practiced:

- Understanding C structures and data types.
- Working with functions and modular programming.
- Implementing loops and switch-case statements.
- Handling user input and basic validation.
- Performing arithmetic calculations.
- Compiling and executing C programs using GCC.

## 12. Conclusion

The project successfully implements the four required modules in a single menu-driven C application. It demonstrates fundamental C programming concepts, structured data handling, modular functions, user input validation and basic calculations.

**Internship:** PSK Technologies  
**Assignment:** Day 1 – Employee & Customer Management System