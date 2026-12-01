// Q130: Store and display multiple student records using file handling.

#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i;
    char name[50];
    int roll_no;
    float marks;

    fp = fopen("students.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 0;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("\nEnter name: ");
        scanf("%s", name);

        printf("Enter roll number: ");
        scanf("%d", &roll_no);

        printf("Enter marks: ");
        scanf("%f", &marks);

        fprintf(fp, "%s %d %.2f\n", name, roll_no, marks);
    }

    fclose(fp);

    fp = fopen("students.txt", "r");

    printf("\nStudent Records:\n");

    while (fscanf(fp, "%s %d %f", name, &roll_no, &marks) == 3)
    {
        printf("\nName: %s", name);
        printf("\nRoll Number: %d", roll_no);
        printf("\nMarks: %.2f\n", marks);
    }

    fclose(fp);

    return 0;
}