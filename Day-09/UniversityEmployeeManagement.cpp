
/*
    Organization     : PSK Technologies
    Intern Name      : Yash Izate
    Intern ID        : PSK/INT/2026/#774
    Email            : yashizate.softech@gmail.com
    Internship       : MERN Stack + Generative AI

    Day-9: University Employee Management System

    Requirements:
    1. Create Employee base class with Employee ID, Name and Salary.
    2. Create derived classes Teacher and AdminStaff.
    3. Demonstrate single inheritance.
    4. Demonstrate multilevel inheritance:
       Employee -> Teacher -> SeniorTeacher.
    5. Demonstrate hierarchical inheritance:
       Employee -> Teacher and Employee -> AdminStaff.
    6. Demonstrate multiple inheritance using Department and Employee.
    7. Use constructors and demonstrate constructor calling order.
    8. Use protected members for derived class access.
*/

#include <iostream>
#include <string>

using namespace std;

// Base Class
class Employee
{
protected:
    int employeeId;
    string name;
    double salary;

public:
    Employee(int id, string employeeName, double employeeSalary)
    {
        employeeId = id;
        name = employeeName;
        salary = employeeSalary;

        cout << "Employee constructor called.\n";
    }

    void displayEmployeeDetails()
    {
        cout << "\nEmployee ID : " << employeeId;
        cout << "\nName        : " << name;
        cout << "\nSalary      : Rs. " << salary;
    }
};

// Department Class
class Department
{
protected:
    string departmentName;

public:
    Department(string deptName)
    {
        departmentName = deptName;

        cout << "Department constructor called.\n";
    }

    void displayDepartment()
    {
        cout << "\nDepartment  : " << departmentName;
    }
};

// Teacher inherits Employee and Department
// Demonstrates single and multiple inheritance
class Teacher : public Employee, public Department
{
protected:
    string subject;

public:
    Teacher(int id, string employeeName, double employeeSalary,
            string deptName, string teacherSubject)
        : Employee(id, employeeName, employeeSalary),
          Department(deptName)
    {
        subject = teacherSubject;

        cout << "Teacher constructor called.\n";
    }

    void displayTeacherDetails()
    {
        displayEmployeeDetails();
        displayDepartment();

        cout << "\nSubject     : " << subject;
    }
};

// SeniorTeacher inherits Teacher
// Demonstrates multilevel inheritance
class SeniorTeacher : public Teacher
{
private:
    int experience;

public:
    SeniorTeacher(int id, string employeeName, double employeeSalary,
                  string deptName, string teacherSubject, int years)
        : Teacher(id, employeeName, employeeSalary,
                  deptName, teacherSubject)
    {
        experience = years;

        cout << "SeniorTeacher constructor called.\n";
    }

    void displaySeniorTeacherDetails()
    {
        displayTeacherDetails();

        cout << "\nExperience  : " << experience << " years";
    }
};

// AdminStaff inherits Employee
// Demonstrates hierarchical inheritance
class AdminStaff : public Employee
{
private:
    string designation;

public:
    AdminStaff(int id, string employeeName, double employeeSalary,
               string jobDesignation)
        : Employee(id, employeeName, employeeSalary)
    {
        designation = jobDesignation;

        cout << "AdminStaff constructor called.\n";
    }

    void displayAdminDetails()
    {
        displayEmployeeDetails();

        cout << "\nDesignation : " << designation;
    }
};

int main()
{
    cout << "===== UNIVERSITY EMPLOYEE MANAGEMENT =====\n";

    // Teacher Object
    cout << "\n--- Registering Teacher ---\n";

    Teacher teacher1(101, "Rahul Sharma", 45000,
                     "Computer Science", "C++");

    cout << "\n--- Teacher Details ---\n";
    teacher1.displayTeacherDetails();

    // SeniorTeacher Object
    cout << "\n\n--- Registering Senior Teacher ---\n";

    SeniorTeacher seniorTeacher1(102, "Amit Patil", 65000,
                                 "Electronics", "VLSI", 12);

    cout << "\n--- Senior Teacher Details ---\n";
    seniorTeacher1.displaySeniorTeacherDetails();

    // AdminStaff Object
    cout << "\n\n--- Registering Admin Staff ---\n";

    AdminStaff admin1(103, "Priya Deshmukh", 35000,
                      "Office Administrator");

    cout << "\n--- Admin Staff Details ---\n";
    admin1.displayAdminDetails();

    cout << "\n\n===== PROGRAM COMPLETED =====\n";

    return 0;
}
