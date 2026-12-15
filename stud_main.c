#include "student.h"

struct student *head = NULL;

void clear_buffer(void)
{
    int ch;

    ch = getchar();
    while (ch != '\n' && ch != EOF)
        ch = getchar();

    if (ch == EOF)
    {
        free_list();
        exit(0);
    }
}

char read_choice(void)
{
    char ch = ' ';

    scanf(" %c", &ch);
    clear_buffer();
    return ch;
}

int read_int(void)
{
    int num;

    if (scanf("%d", &num) != 1)
        num = -1;
    clear_buffer();
    return num;
}

float read_percentage(void)
{
    float per;

    while (1)
    {
        printf("Enter percentage: ");
        if (scanf("%f", &per) != 1)
            per = -1;
        clear_buffer();

        if (per >= 0 && per <= 100)
            return per;

        printf("Percentage must be between 0 and 100\n");
    }
}

void read_name(char name[])
{
    name[0] = '\0';
    printf("Enter name: ");
    scanf(" %49[^\n]", name);
    clear_buffer();
}

int main()
{
    char choice;
    char ch;

    load_records();

    while (1)
    {
        printf("\n******** STUDENT RECORD MENU ********\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all the records\n");
        printf("r/R : Reverse the list\n");
        printf("Enter your choice: ");

        choice = read_choice();

        switch (choice)
        {
            case 'a':
            case 'A':
                add_record();
                break;

            case 'd':
            case 'D':
                delete_record();
                break;

            case 's':
            case 'S':
                show_list();
                break;

            case 'm':
            case 'M':
                modify_record();
                break;

            case 'v':
            case 'V':
                save_records();
                break;

            case 'e':
            case 'E':
                printf("\nS/s : Save and exit\n");
                printf("E/e : Exit without saving\n");
                printf("Enter your choice: ");
                ch = read_choice();

                if (ch == 's' || ch == 'S')
                {
                    if (save_records() == 1)
                    {
                        free_list();
                        return 0;
                    }
                }
                else if (ch == 'e' || ch == 'E')
                {
                    free_list();
                    return 0;
                }
                else
                {
                    printf("Invalid choice\n");
                }
                break;

            case 't':
            case 'T':
                sort_list();
                break;

            case 'l':
            case 'L':
                delete_all();
                break;

            case 'r':
            case 'R':
                reverse_list();
                break;

            default:
                printf("Invalid choice\n");
        }
    }
}
