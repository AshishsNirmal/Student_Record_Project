#include "student.h"

void reverse_list(void)
{
    struct student *prev = NULL;
    struct student *curr = head;
    struct student *next;

    if (head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;

    printf("List reversed\n");
    show_list();
}
