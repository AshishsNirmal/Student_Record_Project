#include "student.h"

void print_heading(void)
{
    printf("------------------------------------------------------------\n");
    printf("%-10s %-35s %s\n", "Roll No.", "Name", "Percentage");
    printf("------------------------------------------------------------\n");
}

void print_node(sll *temp)
{
    printf("%-10d %-35s %.2f\n", temp->rollno, temp->name, temp->percentage);
}

void stud_show(sll *ptr)
{
    if (ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    print_heading();
    while (ptr)
    {
        print_node(ptr);
        ptr = ptr->next;
    }
    printf("------------------------------------------------------------\n");
}
