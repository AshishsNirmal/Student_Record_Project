#include "student.h"

void sort_list(void)
{
    struct student *i;
    struct student *j;
    struct student t;
    char choice;
    int swap;

    if (head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nN/n : Sort with name\n");
    printf("P/p : Sort with percentage\n");
    printf("Enter your choice: ");
    choice = read_choice();

    if (choice != 'n' && choice != 'N' && choice != 'p' && choice != 'P')
    {
        printf("Invalid choice\n");
        return;
    }

    for (i = head; i != NULL; i = i->next)
    {
        for (j = i->next; j != NULL; j = j->next)
        {
            swap = 0;

            if (choice == 'n' || choice == 'N')
            {
                if (strcmp(i->name, j->name) > 0)
                    swap = 1;
            }
            else
            {
                if (i->percentage < j->percentage)
                    swap = 1;
            }

            if (swap == 1)
            {
                t.rollno = i->rollno;
                t.percentage = i->percentage;
                strcpy(t.name, i->name);

                i->rollno = j->rollno;
                i->percentage = j->percentage;
                strcpy(i->name, j->name);

                j->rollno = t.rollno;
                j->percentage = t.percentage;
                strcpy(j->name, t.name);
            }
        }
    }

    printf("List sorted\n");
    show_list();
}
