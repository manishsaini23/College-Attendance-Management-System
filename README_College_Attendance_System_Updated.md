# College Attendance Management System

## 1. Project Introduction

The College Attendance Management System is a menu-driven application
developed using the C programming language. It helps manage student
details, mark daily attendance, calculate attendance percentages, sort
students according to attendance, and display attendance records.

The project demonstrates important C programming concepts such as
structures, arrays, functions, pointers, dynamic memory allocation, and
linked lists.

## 2. Objectives

-   Maintain student records.
-   Mark daily attendance.
-   Calculate individual attendance percentages.
-   Sort students according to attendance percentage.
-   Maintain daily attendance history.
-   Reduce manual attendance-management work.

## 3. Technologies and Concepts Used

  Technology / Concept   Purpose
  ---------------------- ---------------------------------
  C language             Main programming language
  `stdio.h`              Input and output operations
  `stdlib.h`             Dynamic memory allocation
  Structures             Store student information
  Arrays                 Store multiple student records
  Functions              Divide the program into modules
  Linked lists           Store attendance history
  Pointers               Manage linked-list nodes
  Bubble sort            Sort students by attendance
  Linear search          Find a student by roll number

## 4. Main Features

### 4.1 Add Student

-   Enter the student's roll number and name.
-   Check whether the roll number already exists.
-   Store the student's information.
-   The program supports up to 50 students.

### 4.2 Mark Attendance

-   Mark attendance for every student.
-   Enter `1` for Present and `0` for Absent.
-   Validate the entered status.
-   Store the day, roll number, and attendance status in a linked list.

### 4.3 Display Students

-   Display roll number and student name.
-   Display the number of days present.
-   Calculate and display attendance percentage.

### 4.4 Sort Students by Attendance

-   Sort students in descending order of attendance percentage.
-   Students with higher attendance appear first.
-   Uses Bubble Sort.

### 4.5 Display Attendance Records

-   Display each recorded student's roll number, day, and attendance
    status.
-   Uses linked-list traversal.

## 5. Data Structures Used

### Student Structure

``` c
struct Student {
    int roll;
    char name[50];
    int present;
    float percentage;
};
```

This structure stores each student's roll number, name, number of days
present, and attendance percentage.

### Student Array

``` c
struct Student s[MAX];
```

The array stores up to 50 student records.

### Attendance Node

``` c
struct Node {
    int roll;
    int day;
    int status;
    struct Node *next;
};
```

Each linked-list node stores one attendance entry: roll number, day,
status, and a pointer to the next node.

## 6. Attendance Percentage Formula

Attendance percentage is calculated using:

**Attendance Percentage = (Present Days / Total Days) × 100**

Example: If a student is present for 8 out of 10 days:

**(8 / 10) × 100 = 80%**

## 7. Algorithms Used

1.  **Linear Search:** Finds a student using their roll number.
2.  **Bubble Sort:** Sorts students by attendance percentage.
3.  **Linked-List Traversal:** Displays attendance records.
4.  **Dynamic Memory Allocation:** Creates attendance nodes using
    `malloc()`.

## 8. Menu Options

  Choice   Operation
  -------- -----------------------------
  1        Add Student
  2        Mark Attendance
  3        Display Students
  4        Sort Students by Attendance
  5        Display Attendance Records
  0        Exit

## 9. Advantages

-   Easy-to-use menu-driven interface.
-   Saves time compared with manual calculations.
-   Calculates attendance percentages automatically.
-   Maintains attendance history while the program is running.
-   Demonstrates practical use of data structures.

## 10. Limitations

-   Maximum capacity is 50 students.
-   Data is stored only in memory and is not saved permanently.
-   Records are lost when the program terminates.
-   The current program is designed for one user.

## 11. Future Enhancements

-   Add permanent storage using file handling or a database.
-   Add a teacher login system.
-   Generate attendance reports.
-   Export reports to PDF.
-   Add a graphical user interface.
-   Develop a web or mobile application.

## 12. Conclusion

The College Attendance Management System is a mini project developed in
C. It demonstrates how structures, arrays, functions, pointers,
searching, sorting, and linked lists can be used to solve a practical
college-management problem. The project provides a foundation for
developing a more advanced attendance application with permanent data
storage and a graphical interface.

## 13. Important Note for Submission

The current program stores student and attendance data in memory only.
The data is not saved after the program closes. For a more complete
version, add file handling or database support. Also, ensure allocated
linked-list memory is released with `free()` before the program exits.
