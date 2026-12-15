#include "student.h"

static void update_student(struct student *temp)
{
    printf("\nCurrent details:\n");
    print_heading();
    print_student(temp);

    printf("\nEnter new details\n");
    read_name(temp->name);
    temp->percentage = read_percentage();

    printf("Record modified\n");
}

static int is_match(struct student *temp, char choice, char name[], float per)
{
    float diff;

    if (choice == 'n' || choice == 'N')
        return strcmp(temp->name, name) == 0;

    diff = temp->percentage - per;
    return diff > -0.005 && diff < 0.005;
}

void modify_record(void)
{
    struct student *temp;
    char choice;
    char name[50] = "";
    float per = 0;
    int roll = 0;
    int found = 0;

    if (head == NULL)
    {
        printf("No student records available\n");
        return;
    }

    printf("\nEnter which record to search for modification\n");
    printf("R/r : Search by roll number\n");
    printf("N/n : Search by name\n");
    printf("P/p : Search by percentage\n");
    printf("Enter your choice: ");
    choice = read_choice();

    if (choice == 'r' || choice == 'R')
    {
        printf("Enter roll number: ");
        roll = read_int();

        temp = find_roll(roll);
        if (temp == NULL)
            printf("Record not found\n");
        else
            update_student(temp);
        return;
    }
    else if (choice == 'n' || choice == 'N')
    {
        read_name(name);
    }
    else if (choice == 'p' || choice == 'P')
    {
        per = read_percentage();
    }
    else
    {
        printf("Invalid choice\n");
        return;
    }

    temp = head;
    while (temp != NULL)
    {
        if (is_match(temp, choice, name, per))
        {
            if (found == 0)
                print_heading();
            print_student(temp);
            found++;
            roll = temp->rollno;
        }
        temp = temp->next;
    }

    if (found == 0)
    {
        printf("Record not found\n");
        return;
    }

    if (found > 1)
    {
        printf("Enter roll number to modify: ");
        roll = read_int();
    }

    temp = find_roll(roll);

    if (temp == NULL || !is_match(temp, choice, name, per))
        printf("This roll number is not in the above list\n");
    else
        update_student(temp);
}
