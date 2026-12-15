#include "student.h"

static void delete_roll(int roll)
{
    struct student *temp = head;
    struct student *prev = NULL;

    while (temp != NULL && temp->rollno != roll)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("Record not found\n");
        return;
    }

    if (prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);
    printf("Record deleted\n");
}

void delete_record(void)
{
    struct student *temp;
    char choice;
    char name[50];
    int roll;
    int found = 0;

    if (head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nR/r : Enter roll number to delete\n");
    printf("N/n : Enter name to delete\n");
    printf("Enter your choice: ");
    choice = read_choice();

    if (choice == 'r' || choice == 'R')
    {
        printf("Enter roll number: ");
        roll = read_int();
        delete_roll(roll);
    }
    else if (choice == 'n' || choice == 'N')
    {
        read_name(name);

        temp = head;
        while (temp != NULL)
        {
            if (strcmp(temp->name, name) == 0)
            {
                if (found == 0)
                    print_heading();
                print_student(temp);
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
        roll = read_int();

        temp = find_roll(roll);
        if (temp == NULL || strcmp(temp->name, name) != 0)
            printf("This roll number is not in the above list\n");
        else
            delete_roll(roll);
    }
    else
    {
        printf("Invalid choice\n");
    }
}

void free_list(void)
{
    struct student *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

void delete_all(void)
{
    if (head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    free_list();
    printf("All records deleted\n");
}
