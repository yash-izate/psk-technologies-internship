
/*
===============================================================================
                    PSK TECHNOLOGIES INTERNSHIP
                         DAY 3 ASSIGNMENT

Name       : Yash Izate
Topic      : Student Marks Calculation, Result Generation and Performance Reporting
Language   : C
Repository : https://github.com/yash-izate/psk-technologies-internship.git
ASSIGNMENT TASK:

A training institute wants to automate student marks calculation,
result generation and performance reporting.

Develop a single C program that:

1. Accepts student details and marks of 5 subjects.

2. Uses a for loop to calculate total marks and percentage.

3. Uses a while loop to process multiple student records.

4. Uses a do-while loop to allow the user to repeat the result
   calculation.

5. Uses break and continue to control student record processing.

6. Uses nested loops to display a student result report in
   tabular format.

7. Displays grades using percentage and prints a performance summary.

===============================================================================
*/

#include <stdio.h>

#define SUBJECTS 5
#define MAX_STUDENTS 50

int main() {

    int repeat;

    char subjectNames[SUBJECTS][20] = {
        "C Programming",
        "Java",
        "Python",
        "Mathematics",
        "DBMS"
    };

    struct Student {
        int rollNo;
        char name[50];
        float marks[SUBJECTS];
        float total;
        float percentage;
        char grade;
        char result[10];
    };

    do {

        int studentCount = 0;
        int passCount = 0;
        int failCount = 0;

        int gradeA = 0, gradeB = 0;
        int gradeC = 0, gradeD = 0, gradeF = 0;

        struct Student students[MAX_STUDENTS];

        printf("\n========================================\n");
        printf("       STUDENT RESULT MANAGEMENT\n");
        printf("========================================\n");

        // WHILE LOOP: Process multiple students
        while (studentCount < MAX_STUDENTS) {

            int valid = 1;
            int passed = 1;

            printf("\nEnter Student Roll Number (0 to stop): ");
            scanf("%d", &students[studentCount].rollNo);

            // BREAK: Stop entering student records
            if (students[studentCount].rollNo == 0) {
                break;
            }

            printf("Enter Student Name: ");
            scanf(" %49[^\n]", students[studentCount].name);

            students[studentCount].total = 0;

            printf("\nEnter marks out of 100:\n");

            // FOR LOOP: Accept marks and calculate total
            for (int i = 0; i < SUBJECTS; i++) {

                printf("%s: ", subjectNames[i]);
                scanf("%f", &students[studentCount].marks[i]);

                // Validate marks
                if (students[studentCount].marks[i] < 0 ||
                    students[studentCount].marks[i] > 100) {

                    printf("Invalid marks! Student record skipped.\n");

                    valid = 0;

                    // BREAK: Stop reading marks for this student
                    break;
                }

                students[studentCount].total +=
                    students[studentCount].marks[i];

                // Check individual subject passing criteria
                if (students[studentCount].marks[i] < 35) {
                    passed = 0;
                }
            }

            // CONTINUE: Skip invalid student record
            if (valid == 0) {
                continue;
            }

            // Calculate percentage
            students[studentCount].percentage =
                students[studentCount].total / SUBJECTS;

            // Generate result
            if (passed == 0) {

                students[studentCount].grade = 'F';
                snprintf(students[studentCount].result,
                         sizeof(students[studentCount].result),
                         "FAIL");
            }
            else {

                snprintf(students[studentCount].result,
                         sizeof(students[studentCount].result),
                         "PASS");

                if (students[studentCount].percentage >= 90) {
                    students[studentCount].grade = 'A';
                }
                else if (students[studentCount].percentage >= 80) {
                    students[studentCount].grade = 'B';
                }
                else if (students[studentCount].percentage >= 70) {
                    students[studentCount].grade = 'C';
                }
                else if (students[studentCount].percentage >= 60) {
                    students[studentCount].grade = 'D';
                }
                else {
                    students[studentCount].grade = 'F';
                }
            }

            studentCount++;
        }

        // DISPLAY STUDENT RESULT REPORT
        printf("\n=============== STUDENT RESULT REPORT ===============\n");

        if (studentCount == 0) {
            printf("No valid student records available.\n");
        }

        // NESTED LOOPS: Display student and subject details
        for (int i = 0; i < studentCount; i++) {

            printf("\nRoll No: %d | Name: %s\n",
                   students[i].rollNo,
                   students[i].name);

            printf("---------------------------------------------\n");

            for (int j = 0; j < SUBJECTS; j++) {

                printf("%-18s : %.2f\n",
                       subjectNames[j],
                       students[i].marks[j]);
            }

            printf("---------------------------------------------\n");

            printf("Total      : %.2f / 500\n", students[i].total);
            printf("Percentage : %.2f%%\n", students[i].percentage);
            printf("Grade      : %c\n", students[i].grade);
            printf("Result     : %s\n", students[i].result);
        }

        // PERFORMANCE SUMMARY
        for (int i = 0; i < studentCount; i++) {

            if (students[i].result[0] == 'P') {
                passCount++;
            }
            else {
                failCount++;
            }

            switch (students[i].grade) {

                case 'A':
                    gradeA++;
                    break;

                case 'B':
                    gradeB++;
                    break;

                case 'C':
                    gradeC++;
                    break;

                case 'D':
                    gradeD++;
                    break;

                case 'F':
                    gradeF++;
                    break;
            }
        }

        printf("\n========== PERFORMANCE SUMMARY ==========\n");

        printf("Total Students : %d\n", studentCount);
        printf("Passed         : %d\n", passCount);
        printf("Failed         : %d\n", failCount);

        printf("\nGrade Distribution:\n");

        printf("Grade A : %d\n", gradeA);
        printf("Grade B : %d\n", gradeB);
        printf("Grade C : %d\n", gradeC);
        printf("Grade D : %d\n", gradeD);
        printf("Grade F : %d\n", gradeF);

        printf("\n==========================================\n");

        // DO-WHILE LOOP: Repeat result calculation
        printf("\nDo you want to calculate results again?\n");
        printf("Enter 1 for Yes or 0 for No: ");
        scanf("%d", &repeat);

    } while (repeat == 1);

    printf("\nThank you for using Student Result Management System!\n");

    return 0;
}
