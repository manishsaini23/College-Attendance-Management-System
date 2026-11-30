// Online C compiler (editor)
// Write and run C online using this editor.
#include <stdio.h>
#include <stdlib.h>

#define MAX 50

struct Student {
    int roll;
    char name[50];
    int present;
    float percentage;
};

struct Student s[MAX];
int n = 0;
int totalDays = 0;

struct Node {
    int roll;
    int day;
    int status;
    struct Node *next;
};

struct Node *head = NULL;

int findStudent(int roll) {
    for (int i = 0; i < n; i++) {
        if (s[i].roll == roll)
            return i;
    }
    return -1;
}

void addStudent() {
    if (n == MAX) {
        printf("Student limit reached!\n");
        return;
    }

    int roll;

    printf("Enter roll number: ");
    scanf("%d", &roll);

    if (findStudent(roll) != -1) {
        printf("Roll number already exists!\n");
        return;
    }

    s[n].roll = roll;

    printf("Enter student name: ");
    scanf(" %49[^\n]", s[n].name);

    s[n].present = 0;
    s[n].percentage = 0;

    n++;

    printf("Student added successfully!\n");
}

void markAttendance() {
    if (n == 0) {
        printf("Please add students first!\n");
        return;
    }

    totalDays++;

    printf("\nAttendance for Day %d\n", totalDays);
    printf("Enter 1 for Present, 0 for Absent\n");

    for (int i = 0; i < n; i++) {
        int status;

        printf("%s (Roll %d): ",
               s[i].name, s[i].roll);

        scanf("%d", &status);

        while (status != 0 && status != 1) {
            printf("Enter only 1 or 0: ");
            scanf("%d", &status);
        }

        if (status == 1)
            s[i].present++;

        struct Node *newNode =
            (struct Node *)malloc(sizeof(struct Node));

        if (newNode == NULL) {
            printf("Memory allocation failed!\n");
            return;
        }

        newNode->roll = s[i].roll;
        newNode->day = totalDays;
        newNode->status = status;
        newNode->next = NULL;

    
        if (head == NULL) {
            head = newNode;
        } else {
            struct Node *temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
        }
    }

    printf("Attendance marked successfully!\n");
}

float calculatePercentage(int present) {
    if (totalDays == 0)
        return 0;

    return (present * 100.0) / totalDays;
}

void displayStudents() {
    if (n == 0) {
        printf("No students found!\n");
        return;
    }

    printf("\nRoll\tName\t\tPresent\tPercentage\n");

    for (int i = 0; i < n; i++) {
        s[i].percentage =
            calculatePercentage(s[i].present);

        printf("%d\t%-15s %d\t%.2f%%\n",
               s[i].roll,
               s[i].name,
               s[i].present,
               s[i].percentage);
    }
}

void sortStudents() {
    if (n == 0) {
        printf("No students to sort!\n");
        return;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {

            float p1 =
                calculatePercentage(s[j].present);

            float p2 =
                calculatePercentage(s[j + 1].present);

            if (p1 < p2) {
                struct Student temp = s[j];

                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nStudents sorted by attendance:\n");
    displayStudents();
}

void displayRecords() {
    struct Node *temp = head;

    if (temp == NULL) {
        printf("No attendance records found!\n");
        return;
    }

    printf("\nRoll\tDay\tStatus\n");

    while (temp != NULL) {
        printf("%d\t%d\t%s\n",
               temp->roll,
               temp->day,
               temp->status ? "Present" : "Absent");

        temp = temp->next;
    }
}

int main() {
    int choice;

    do {
        printf("\n===== COLLEGE ATTENDANCE SYSTEM =====\n");
        printf("1. Add Student\n");
        printf("2. Mark Attendance\n");
        printf("3. Display Students\n");
        printf("4. Sort Students by Attendance\n");
        printf("5. Display Attendance Records\n");
        printf("0. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                markAttendance();
                break;

            case 3:
                displayStudents();
                break;

            case 4:
                sortStudents();
                break;

            case 5:
                displayRecords();
                break;

            case 0:
                printf("Program ended.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
