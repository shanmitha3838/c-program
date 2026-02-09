#include <stdio.h>

struct student {
    int rollno;
    char name[50];
    int marks[5];
    int total;
    float average;
};

int main() {
    struct student s[3];
    int i, j;

    for (i = 0; i < 3; i++) {
        printf("\nEnter details for Student %d\n", i + 1);
        printf("Roll No: ");
        scanf("%d", &s[i].rollno);
        printf("Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;
        for (j = 0; j < 5; j++) {
            printf("Marks in Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }
        s[i].average = s[i].total / 5.0;
    }

    printf("\n-------------- UNIVERSITY MARK SHEET ----------------\n");
    printf("RollNo\tName\tSub1\tSub2\tSub3\tSub4\tSub5\tTotal \tAverage\n");
    printf("--------------------------------------------------------\n");

    for (i = 0; i < 3; i++) {
        printf("%d\t%s", s[i].rollno, s[i].name);
        for (j = 0; j < 5; j++) {
            printf("\t%d", s[i].marks[j]);
        }
        printf("\t%d\t%.2f\n", s[i].total, s[i].average);
    }

    return 0;
}