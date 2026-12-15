#include "student.h"

void sort_name(sll **ptr)
{
    sll *sorted = NULL;
    sll *node;
    sll *temp;

    while (*ptr)
    {
        node = *ptr;
        *ptr = node->next;

        if (sorted == NULL || strcmp(node->name, sorted->name) < 0)
        {
            node->next = sorted;
            sorted = node;
        }
        else
        {
            temp = sorted;
            while (temp->next && strcmp(node->name, temp->next->name) >= 0)
                temp = temp->next;

            node->next = temp->next;
            temp->next = node;
        }
    }
    *ptr = sorted;
}

void sort_percentage(sll **ptr)
{
    sll *sorted = NULL;
    sll *node;
    sll *temp;

    while (*ptr)
    {
        node = *ptr;
        *ptr = node->next;

        if (sorted == NULL || node->percentage > sorted->percentage)
        {
            node->next = sorted;
            sorted = node;
        }
        else
        {
            temp = sorted;
            while (temp->next && node->percentage <= temp->next->percentage)
                temp = temp->next;

            node->next = temp->next;
            temp->next = node;
        }
    }
    *ptr = sorted;
}

void stud_sort(sll **ptr)
{
    char choice;

    if (*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nN/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);
    clear_buffer();

    if (choice == 'n' || choice == 'N')
        sort_name(ptr);
    else if (choice == 'p' || choice == 'P')
        sort_percentage(ptr);
    else
    {
        printf("Invalid choice\n");
        return;
    }

    printf("List sorted\n");
    stud_show(*ptr);
}
