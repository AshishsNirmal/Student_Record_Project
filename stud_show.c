#include "student.h"

void print_heading(void)
{
    printf("------------------------------------------------------------\n");
    printf("%-10s %-35s %s\n", "Roll No.", "Name", "Percentage");
    printf("------------------------------------------------------------\n");
}

void print_student(struct student *temp)
{
    printf("%-10d %-35s %.2f\n", temp->rollno, temp->name, temp->percentage);
}

void show_list(void)
{
    struct student *temp = head;

    if (head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    print_heading();
    while (temp != NULL)
    {
        print_student(temp);
        temp = temp->next;
    }
    printf("------------------------------------------------------------\n");
}
