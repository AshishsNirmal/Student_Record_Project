#include "student.h"

static int remove_node(sll **ptr, int roll)
{
    sll *temp = *ptr;
    sll *prev = NULL;

    while (temp && temp->rollno != roll)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
        return 0;

    if (prev == NULL)
        *ptr = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    return 1;
}

void delete_roll(sll **ptr)
{
    int roll;

    printf("Enter roll number: ");
    if (scanf("%d", &roll) != 1)
        roll = -1;
    clear_buffer();

    if (remove_node(ptr, roll) == 1)
        printf("Record deleted\n");
    else
        printf("Record not found\n");
}

void delete_name(sll **ptr)
{
    sll *temp;
    char name[50];
    int roll;
    int found = 0;

    printf("Enter name: ");
    if (scanf(" %49s", name) != 1)
        return;
    clear_buffer();

    temp = *ptr;
    while (temp)
    {
        if (strcmp(temp->name, name) == 0)
        {
            if (found == 0)
                print_heading();
            print_node(temp);
            found = 1;
        }
        temp = temp->next;
    }

    if (found == 0)
    {
        printf("Record not found\n");
        return;
    }

    printf("Enter roll number to delete: ");
    if (scanf("%d", &roll) != 1)
        roll = -1;
    clear_buffer();

    temp = *ptr;
    while (temp && temp->rollno != roll)
        temp = temp->next;

    if (temp == NULL || strcmp(temp->name, name) != 0)
    {
        printf("This roll number is not in the above list\n");
        return;
    }

    remove_node(ptr, roll);
    printf("Record deleted\n");
}

void stud_del(sll **ptr)
{
    char choice;

    if (*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nR/r : Enter roll number to delete\n");
    printf("N/n : Enter name to delete\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);
    clear_buffer();

    if (choice == 'r' || choice == 'R')
        delete_roll(ptr);
    else if (choice == 'n' || choice == 'N')
        delete_name(ptr);
    else
        printf("Invalid choice\n");
}

void free_all(sll **ptr)
{
    sll *temp;

    while (*ptr)
    {
        temp = *ptr;
        *ptr = temp->next;
        free(temp);
    }
}

void stud_deleteall(sll **ptr)
{
    if (*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    free_all(ptr);
    printf("All records deleted\n");
}
