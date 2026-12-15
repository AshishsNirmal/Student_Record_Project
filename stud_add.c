#include "student.h"

int countnode(sll *ptr)
{
    int c = 0;

    while (ptr)
    {
        c++;
        ptr = ptr->next;
    }
    return c;
}

int find_roll(sll *ptr)
{
    int c, rn, found;
    sll *temp;

    c = countnode(ptr);

    for (rn = 1; rn <= c + 1; rn++)
    {
        found = 0;
        temp = ptr;

        while (temp)
        {
            if (temp->rollno == rn)
            {
                found = 1;
                break;
            }
            temp = temp->next;
        }

        if (found == 0)
            return rn;
    }

    return c + 1;
}

void stud_add(sll **ptr)
{
    sll *newnode;
    sll *temp;
    sll *prev = NULL;
    int rn;

    newnode = (sll *)malloc(sizeof(sll));
    if (newnode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter name and percentage: ");
    if (scanf(" %49s %f", newnode->name, &newnode->percentage) != 2)
    {
        printf("Invalid input\n");
        clear_buffer();
        free(newnode);
        return;
    }
    clear_buffer();

    if (newnode->percentage < 0 || newnode->percentage > 100)
    {
        printf("Percentage must be between 0 and 100\n");
        free(newnode);
        return;
    }

    rn = find_roll(*ptr);
    newnode->rollno = rn;

    temp = *ptr;
    while (temp && temp->rollno < rn)
    {
        prev = temp;
        temp = temp->next;
    }

    newnode->next = temp;
    if (prev == NULL)
        *ptr = newnode;
    else
        prev->next = newnode;

    printf("Record added with roll number %d\n", rn);
}
