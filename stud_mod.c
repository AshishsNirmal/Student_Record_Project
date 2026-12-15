#include "student.h"

static sll *find_node(sll *ptr, int roll)
{
    while (ptr)
    {
        if (ptr->rollno == roll)
            return ptr;
        ptr = ptr->next;
    }
    return NULL;
}

static int is_match(sll *temp, char choice, char name[], float per)
{
    if (choice == 'n' || choice == 'N')
    {
        if (strcmp(temp->name, name) == 0)
            return 1;
        else
            return 0;
    }
    else
    {
        if (temp->percentage == per)
            return 1;
        else
            return 0;
    }
}
void modify_roll(sll *node)
{
    char name[50];
    float per;

    printf("\nCurrent details:\n");
    print_heading();
    print_node(node);

    printf("\nEnter new name and percentage: ");
    if (scanf(" %49s %f", name, &per) != 2)
    {
        printf("Invalid input\n");
        clear_buffer();
        return;
    }
    clear_buffer();

    if (per < 0 || per > 100)
    {
        printf("Percentage must be between 0 and 100\n");
        return;
    }

    strcpy(node->name, name);
    node->percentage = per;
    printf("Record modified\n");
}

void stud_mod(sll *ptr)
{
    sll *temp;
    sll *last = NULL;
    char choice;
    char name[50] = "";
    float per = 0;
    int roll = 0;
    int found = 0;

    if (ptr == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nEnter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    printf("Enter your choice: ");
    scanf(" %c", &choice);
    clear_buffer();

    if (choice == 'r' || choice == 'R')
    {
        printf("Enter roll number: ");
        if (scanf("%d", &roll) != 1)
            roll = -1;
        clear_buffer();

        temp = find_node(ptr, roll);
        if (temp == NULL)
            printf("Record not found\n");
        else
            modify_roll(temp);
        return;
    }
    else if (choice == 'n' || choice == 'N')
    {
        printf("Enter name: ");
        if (scanf(" %49s", name) != 1)
            return;
        clear_buffer();
    }
    else if (choice == 'p' || choice == 'P')
    {
        printf("Enter percentage: ");
        if (scanf("%f", &per) != 1)
            per = -1;
        clear_buffer();

        if (per < 0 || per > 100)
        {
            printf("Percentage must be between 0 and 100\n");
            return;
        }
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    temp = ptr;
    while (temp)
    {
        if (is_match(temp, choice, name, per))
        {
            if (found == 0)
                print_heading();
            print_node(temp);
            found++;
            last = temp;
        }
        temp = temp->next;
    }

    if (found == 0)
    {
        printf("Record not found\n");
        return;
    }

    if (found == 1)
    {
        modify_roll(last);
        return;
    }

    printf("Enter roll number to modify: ");
    if (scanf("%d", &roll) != 1)
        roll = -1;
    clear_buffer();

    temp = find_node(ptr, roll);
    if (temp == NULL || !is_match(temp, choice, name, per))
        printf("This roll number is not in the above list\n");
    else
        modify_roll(temp);
}
