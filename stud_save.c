#include "student.h"

int stud_save(sll *ptr)
{
    FILE *fp;

    fp = fopen("student.dat", "w");
    if (fp == NULL)
    {
        printf("Cannot open file\n");
        return 0;
    }

    while (ptr)
    {
        fprintf(fp, "%d %s %.2f\n", ptr->rollno, ptr->name, ptr->percentage);
        ptr = ptr->next;
    }

    fclose(fp);
    printf("Records saved\n");
    return 1;
}

void read_file(sll **ptr)
{
    FILE *fp;
    sll *newnode;
    sll *last = NULL;

    fp = fopen("student.dat", "r");
    if (fp == NULL)
        return;

    while (1)
    {
        newnode = (sll *)malloc(sizeof(sll));
        if (newnode == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }

        if (fscanf(fp, "%d %49s %f", &newnode->rollno, newnode->name, &newnode->percentage) != 3)
        {
            free(newnode);
            break;
        }

        newnode->next = NULL;
        if (last == NULL)
            *ptr = newnode;
        else
            last->next = newnode;
        last = newnode;
    }

    fclose(fp);
}

void stud_exit(sll **ptr)
{
    char choice;

    printf("\nS/s : Save and exit\n");
    printf("E/e : Exit without saving\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);
    clear_buffer();

    if (choice == 's' || choice == 'S')
    {
        if (stud_save(*ptr) == 1)
        {
            free_all(ptr);
            exit(0);
        }
    }
    else if (choice == 'e' || choice == 'E')
    {
        free_all(ptr);
        exit(0);
    }
    else
    {
        printf("Invalid choice\n");
    }
}
