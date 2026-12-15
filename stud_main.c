#include "student.h"

void clear_buffer(void)
{
    int c;

    c = getchar();
    while (c != '\n' && c != EOF)
        c = getchar();
}

int main()
{
    sll *head = NULL;
    char ch;

    read_file(&head);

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

        if (scanf(" %c", &ch) != 1)
        {
            free_all(&head);
            break;
        }
        clear_buffer();

        switch (ch)
        {
            case 'a':
            case 'A':
                stud_add(&head);
                break;
            case 'd':
            case 'D':
                stud_del(&head);
                break;
            case 's':
            case 'S':
                stud_show(head);
                break;
            case 'm':
            case 'M':
                stud_mod(head);
                break;
            case 'v':
            case 'V':
                stud_save(head);
                break;
            case 'e':
            case 'E':
                stud_exit(&head);
                break;
            case 't':
            case 'T':
                stud_sort(&head);
                break;
            case 'l':
            case 'L':
                stud_deleteall(&head);
                break;
            case 'r':
            case 'R':
                stud_reverse(&head);
                break;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
