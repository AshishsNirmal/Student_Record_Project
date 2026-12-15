#include "student.h"

void stud_reverse(sll **ptr)
{
    sll *prev = NULL;
    sll *curr = *ptr;
    sll *next;

    if (*ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    while (curr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *ptr = prev;

    printf("List reversed\n");
    stud_show(*ptr);
}
